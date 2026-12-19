#ifndef CONFIG_H
#define CONFIG_H

#include <stdbool.h>

// Configuration for the system

// Path to SQLite database
#define DB_PATH "data/expiry_db.sqlite"

// Hashing algorithm for barcodes
#define HASH_ALGORITHM "SHA-256"

// Days in the future to forecast
#define FORECAST_DAYS 30

// Time interval for re-calculating expiry dates
#define EXPIRY_RECALC_INTERVAL 86400 // 1 day in seconds

// Enable debug mode
#define ENABLE_DEBUG

// Function prototypes
void init_config(void);

#endif // CONFIG_H