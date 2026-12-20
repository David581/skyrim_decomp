// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x11f5ce0 Function11f5ce0
// Adapted bodies: none
#include "FreeFunction_11f5ce0.h"

// Invokes virtual slot 1 on targetA when flag is nonzero, otherwise on targetB.
bool Function11f5ce0(Function11f5ce0State* self, void* unused, std::uint8_t flag)
{
    (void)unused;
    if (flag != 0) {
        self->targetA.Slot01();
        return true;
    }
    self->targetB.Slot01();
    return true;
}
