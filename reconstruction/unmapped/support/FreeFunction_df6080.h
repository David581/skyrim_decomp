// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Functiondf6080, Functiondf6080Obj, Slot00, Slot01: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstdarg>

class Functiondf6080Obj {
public:
    virtual void Slot00() = 0;
    virtual void Slot01(void* arg1, const char* fmt, std::va_list args) = 0;
};

// Forwards a variadic format call to virtual slot 1.
void Functiondf6080(Functiondf6080Obj* self, void* arg1, const char* fmt, ...);  // compared: 0xdf6080
