// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xcebf70 AbstractHeap::Functioncebf70
// CI hash: 0xcebf70 ?Functioncebf70@AbstractHeap@@QEAA_KXZ
// Adapted bodies: none
#include "AbstractHeap_cebf70.h"

// Returns the 8-byte member at offset 0x30 of this object. The owner stays the file's
// class: the listing shows no call or vtable pointing to another owner.
std::uint64_t AbstractHeap::Functioncebf70()
{
    return unk30;
}
