// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xd2b7d0 Functiond2b7d0
// Adapted bodies: none
#include "FreeFunction_d2b7d0.h"

// Forwards a formatted log message to sink slot 1 when sink is non-null.
void Functiond2b7d0(Loggerd2b7d0* logger, const char* fmt, ...)
{
    if (logger->sink != nullptr) {
        std::va_list args;
        va_start(args, fmt);
        logger->sink->Slot01(logger->level, fmt, args);
        va_end(args);
    }
}
