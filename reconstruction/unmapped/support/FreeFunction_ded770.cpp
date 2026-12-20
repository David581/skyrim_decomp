// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xded770 Functionded770
// Adapted bodies: none
#include "FreeFunction_ded770.h"

// Forwards to unk10 virtual slot 3 with sign-extended value and byte flag at 0x664.
void Functionded770(Functionded770State* self, std::int16_t value, void* a, void* b)
{
    if (self->unk10 != nullptr) {
        self->unk10->Slot03(value, a, b, self->unk664);
    }
}
