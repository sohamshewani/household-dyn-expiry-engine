#include "forecaster.h"
#include "config.h"
#include <stdio.h>
#include <stdlib.h>
#include <sqlite3.h>

void forecast_expiry_dates(void) {
    sqlite3* db;
    int rc = sqlite3_open(DB_PATH, &db);
    if (rc) {
        fprintf(stderr, "Failed to open database: %s\n", sqlite3_errmsg(db));
        sqlite3_close(db);
        exit(EXIT_FAILURE);
    }

    const char* sql = "SELECT barcode, expiry_date FROM receipts WHERE expiry_date < strftime('%s', 'now')";
    sqlite3_stmt* stmt;
    rc = sqlite3_prepare_v2(db, sql, -1, &stmt, NULL);
    if (rc) {
        fprintf(stderr, "SQL error: %s\n", sqlite3_errmsg(db));
        sqlite3_close(db);
        exit(EXIT_FAILURE);
    }

    while (sqlite3_step(stmt) == SQLITE_ROW) {
        char* barcode = (char*)sqlite3_column_text(stmt, 0);
        time_t expiry_date = sqlite3_column_int64(stmt, 1);
        struct receipt receipt;
        receipt.barcode = strdup(barcode);
        receipt.expiry_date = expiry_date;

        // Forecast new expiry dates
        // For simplicity, just print the forecasted dates
        fprintf(stdout, "Barcode: %s, Current Expiry: %s, Forecasted Expiry: %s\n", receipt.barcode,
                ctime(&expiry_date), ctime(&expiry_date));
    }

    sqlite3_finalize(stmt);
    sqlite3_close(db);
}
