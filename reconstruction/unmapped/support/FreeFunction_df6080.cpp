// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xdf6080 Functiondf6080
// Adapted bodies: none
#include "FreeFunction_df6080.h"

// Forwards a variadic format call to virtual slot 1.
void Functiondf6080(Functiondf6080Obj* self, void* arg1, const char* fmt, ...)
{
    std::va_list args;
    va_start(args, fmt);
    self->Slot01(arg1, fmt, args);
    va_end(args);
}
