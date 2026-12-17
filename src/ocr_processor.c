#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "ocr_processor.h"

int process_ocr_data(const char *receipt_path, char *barcodes[])
{
    // Dummy implementation for demonstration
    barcodes[0] = "123456789012";
    barcodes[1] = "987654321012";
    barcodes[2] = "112233445566";
    return SUCCESS;
}
