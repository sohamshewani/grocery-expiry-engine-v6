#ifndef SQLITE_FORECASTER_H
#define SQLITE_FORECASTER_H

#include <stdio.h>
#include <stdlib.h>
#include <sqlite3.h>

void initialize_db(void);
void store_expiry_data(const char *barcode, time_t expiry_date);
void predict_expiries(void);

#endif // SQLITE_FORECASTER_H