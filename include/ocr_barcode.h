#ifndef OCR_BARCODE_H
#define OCR_BARCODE_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char *read_receipt(void);
void parse_barcode(const char *receipt);

#endif // OCR_BARCODE_H