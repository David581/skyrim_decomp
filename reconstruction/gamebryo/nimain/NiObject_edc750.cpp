// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xedc750 NiObject::Functionedc750
// CI hash: 0xedc750 ?Functionedc750@NiObject@@SAX_K0PEAV1@@Z
// Adapted bodies: none
#include "NiObject_edc750.h"

// Passes the first value by address, with a fresh output slot, to the helper of the
// sub-object at offset 0x08 of the object. Owner kept as NiObject from the file name:
// the listing reaches the object only through that sub-object, and names no other owner.
void NiObject::Functionedc750(std::uint64_t a_first, std::uint64_t a_second, NiObject* a_obj)
{
    std::uint32_t out;
    std::uint64_t first = a_first;
    a_obj->sub08.Helperedcc30(&first, &a_second, &out);
}
