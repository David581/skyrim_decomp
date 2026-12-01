// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xee0a40 NiAVObject::Functionee0a40
// Adapted bodies: none
#include "NiAVObject_ee0a40.h"

// Returns this when the stored word at unk10 equals the value a_value points to,
// otherwise returns null.
NiAVObject* NiAVObject::Functionee0a40(const std::uintptr_t* a_value)
{
    return (unk10 == *a_value) ? this : nullptr;
}
