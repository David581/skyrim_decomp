// Source exposure: mixed (the pinned image listing; the source is copied from a twin unit written with a sibling study reference; no sibling name is used here).
// Code origin: twin of the matched 0xf8c310 (reconstruction/gamebryo/nianimation/RotAccumLeaff8c310_f8c310.cpp): source copied with names replaced; a near twin, differing only in what it references and in member offsets.
// 0xf7e800 RotAccumLeaff7e800::~RotAccumLeaff7e800
// CI hash: 0xf7e800 ??1RotAccumLeaff7e800@@UEAA@XZ
#include "RotAccumLeaff7e800_f7e800.h"
#include <intrin.h>

RotReferencePtr::~RotReferencePtr()
{
    auto* referent = value;
    if (referent) {
        // The reference-object counter is updated atomically.
        if (_InterlockedDecrement(&referent->count) == 0) {
            referent->table->destroy(referent);
        }
    }
}

RotAccumLeaff7e800::~RotAccumLeaff7e800() = default;
