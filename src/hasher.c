#include "hasher.h"
#include "config.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <openssl/sha.h>

char* hash_barcodes(char* barcode) {
    SHA256_CTX sha256;
    unsigned char hash[SHA256_DIGEST_LENGTH];
    char* hash_str = NULL;
    size_t hash_length;

    SHA256_Init(&sha256);
    SHA256_Update(&sha256, barcode, strlen(barcode));
    SHA256_Final(hash, &sha256);

    hash_length = SHA256_DIGEST_LENGTH;
    hash_str = (char*)malloc(hash_length * sizeof(char));
    if (hash_str) {
        for (int i = 0; i < hash_length; i++) {
            sprintf(&(hash_str[i*2]), "%02x", (unsigned int)hash[i]);
        }
        hash_str[hash_length * 2] = '\0';
    }

    return hash_str;
}
