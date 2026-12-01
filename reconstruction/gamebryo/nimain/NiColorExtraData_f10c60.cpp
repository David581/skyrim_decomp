// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xf10c60 NiColorExtraData::Functionf10c60
// Adapted bodies: none
#include "NiColorExtraData_f10c60.h"

// Copies the 16-byte value at a_src into the value field at offset 0x18.
// Owner kept as NiColorExtraData from the file name: no call or vtable evidence shows another owner.
void NiColorExtraData::Functionf10c60(const NiColorPair* a_src)
{
    value = *a_src;
}
