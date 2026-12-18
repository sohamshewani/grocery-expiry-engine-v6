#include <stdio.h>
#include <stdlib.h>
#include "logger.h"

int main() {
    log_message(0, "This is an info message");
    log_message(1, "This is an error message");
    return 0;
}
