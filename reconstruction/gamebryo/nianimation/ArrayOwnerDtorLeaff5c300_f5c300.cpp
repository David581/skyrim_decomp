// Source exposure: mixed (the pinned image listing; the source is copied from a twin unit written with a sibling study reference; no sibling name is used here).
// Code origin: twin of the matched 0xf88f50 (reconstruction/gamebryo/nianimation/ArrayOwnerDtorLeaff88f50_f88f50.cpp): source copied with names replaced; a near twin, differing only in what it references and in member offsets.
// 0xf5c300 ArrayOwnerDtorLeaff5c300::~ArrayOwnerDtorLeaff5c300
// CI hash: 0xf5c300 ??1ArrayOwnerDtorLeaff5c300@@UEAA@XZ
#include "ArrayOwnerDtorLeaff5c300_f5c300.h"

// Frees the owned element array; the base part is destroyed after it.
ArrayOwnerDtorLeaff5c300::~ArrayOwnerDtorLeaff5c300()
{
    delete[] elements;
}
