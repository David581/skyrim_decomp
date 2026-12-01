// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x21cb60 NiAVObject::Function21cb60
// CI hash: 0x21cb60 ?Function21cb60@NiAVObject@@QEBA_NH@Z
// Adapted bodies: none
#include "NiAVObject_21cb60.h"

// Compares the indexed entry's value against the object returned for id 0x161.
bool NiAVObject::Function21cb60(std::int32_t a_index) const {
    return entries[a_index].value == GetTargetObject(0x161);
}
