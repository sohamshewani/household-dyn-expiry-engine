#include "parser.h"
#include "config.h"
#include <sqlite3.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct receipt parse_receipt(char* file_path) {
    FILE* file = fopen(file_path, "r");
    if (!file) {
        perror("Failed to open file");
        exit(EXIT_FAILURE);
    }

    struct receipt receipt;
    char line[1024];
    while (fgets(line, sizeof(line), file)) {
        if (strstr(line, "Barcode:")) {
            receipt.barcode = strdup(strtok(line, ": ")); // Assuming barcode is after "Barcode: ", remove whitespace
        } else if (strstr(line, "Item Name:")) {
            receipt.item_name = strdup(strtok(line, ": ")); // Assuming item name is after "Item Name: ", remove whitespace
        } else if (strstr(line, "Expiry Date:")) {
            char* expiry_date_str = strtok(line, ": ");
            if (expiry_date_str) {
                char* date_str = strtok(NULL, " ");
                if (date_str) {
                    if (sscanf(date_str, "%4d/%2d/%2d", &receipt.expiry_date.tm_year, &receipt.expiry_date.tm_mon, &receipt.expiry_date.tm_mday) == 3) {
                        receipt.expiry_date.tm_year -= 1900; // Adjust for mktime
                        receipt.expiry_date.tm_mon -= 1;
                        receipt.expiry_date = mktime(&receipt.expiry_date);
                    } else {
                        fprintf(stderr, "Invalid date format in line: %s\n", line);
                        exit(EXIT_FAILURE);
                    }
                }
            }
        }
    }

    fclose(file);
    return receipt;
}

void init_config(void) {
#ifdef ENABLE_DEBUG
    fprintf(stderr, "Debug mode enabled\n");
#endif
    // Additional initialization code here
}
