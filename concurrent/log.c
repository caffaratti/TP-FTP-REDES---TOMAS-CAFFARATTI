#include "log.h"
#include <stdarg.h>

void log_init(const char *ident) {
    // Corregido: openlog en vez de oplenlog
    openlog(ident, LOG_PID, LOG_USER);
}

void log_close(void) {
    closelog();
}

void log_msg(int priority, const char *format, ...) {
    // Corregido: declaración de args
    va_list args; 
    
    va_start(args, format);
    vsyslog(priority, format, args);
    va_end(args);
}

