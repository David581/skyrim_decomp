// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xaa6440 (unmapped/support/Objaa6440): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0xc706d0 Objc706d0::Objc706d0
// CI hash: 0xc706d0 ??0Objc706d0@@QEAA@H@Z
#include "Objc706d0.h"

// guess: same compiled code as matched 0xaa6440 apart from relocated fields; its role here is not established.
Objc706d0::Objc706d0(std::int32_t a_count) :
    data(nullptr),
    size(0),
    capacity(0xFFFFFFFF)
{
    if (a_count) {
        Growc706d0(this, &g_heapc706d0, a_count);
    }
}
