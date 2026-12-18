#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "ocr_barcode.h"

int main() {
    char *receipt = read_receipt();
    if (receipt) {
        free(receipt);
    }
    return 0;
}
