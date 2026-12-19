#ifndef HASHER_H
#define HASHER_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <openssl/sha.h>

// Function prototypes
char* hash_barcodes(char* barcode);

#endif // HASHER_H