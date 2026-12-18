#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "hashing.h"

int main() {
    char *barcode = "12345678901234567890";
    char hash[MAX_BARCODE_LEN + 1];
    hash_barcode(barcode, hash);
    printf("Hashed Barcode: %s\n", hash);
    return 0;
}
