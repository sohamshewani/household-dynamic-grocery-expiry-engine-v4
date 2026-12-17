#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "config.h"
#include "ocr_processor.h"
#include "barcode_hasher.h"
#include "sqlite_manager.h"
#include "forecasting_engine.h"

int main()
{
    // Array to hold barcodes
    char *barcodes[100] = {NULL};

    // Process OCR data
    int ocr_result = process_ocr_data("path/to/receipt.jpg", barcodes);
    if (ocr_result != SUCCESS) {
        printf("Error processing OCR data\n");
        return FAILURE;
    }

    // Hash barcodes
    int hash_result = hash_barcodes(barcodes, 3);
    if (hash_result != SUCCESS) {
        printf("Error hashing barcodes\n");
        return FAILURE;
    }

    // Manage SQLite database
    int sqlite_result = manage_sqlite_database(barcodes, 3);
    if (sqlite_result != SUCCESS) {
        printf("Error managing SQLite database\n");
        return FAILURE;
    }

    // Forecast expiry
    int forecast_result = forecast_expiry(barcodes, 3);
    if (forecast_result != SUCCESS) {
        printf("Error forecasting expiry\n");
        return FAILURE;
    }

    return SUCCESS;
}
