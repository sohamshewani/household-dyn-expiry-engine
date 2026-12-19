#ifndef PARSER_H
#define PARSER_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Function prototypes
struct receipt {
    char* barcode;
    char* item_name;
    time_t expiry_date;
};

struct receipt parse_receipt(char* file_path);

#endif // PARSER_H