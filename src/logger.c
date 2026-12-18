#include "logger.h"

void log_message(int level, const char *message) {
    switch (level) {
        case 0:
            printf("INFO: %s\n", message);
            break;
        case 1:
            printf("ERROR: %s\n", message);
            break;
        default:
            break;
    }
}
