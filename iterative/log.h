#ifndef LOG_H
#define LOG_H
#include <syslog.h>

void log_init(const char *ident);

void log_close(void);

void log_msg(int prority, const char *format, ...);

#endif
