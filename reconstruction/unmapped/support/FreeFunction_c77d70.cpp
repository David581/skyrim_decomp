// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xc77d70 Functionc77d70
// Adapted bodies: none
#include "FreeFunction_c77d70.h"

// Marks each item's leading dword as -1 and clears the low 31 bits of unk08.
void Functionc77d70(Functionc77d70State* self)
{
    const std::int32_t count = self->unk0C + 1;
    for (std::int32_t i = 0; i < count; ++i) {
        self->unk00[i].unk00 = 0xFFFFFFFFu;
    }
    self->unk08 &= 0x80000000u;
}
