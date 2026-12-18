#ifndef CONFIG_H
#define CONFIG_H

#include <stdbool.h>

// Configuration settings
#define DEFAULT_DB_NAME "grocery_expiries.db"
#define DEFAULT_LOG_FILE "grocery_expiry_log.txt"

// Thresholds for forecasting
#define EXPIRY_THRESHOLD_DAYS 30

// Other settings
#define MAX_BARCODE_LEN 20

// Function prototypes
void configure_app(void);

#endif // CONFIG_H