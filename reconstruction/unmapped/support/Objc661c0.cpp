// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xaa6440 (unmapped/support/Objaa6440): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0xc661c0 Objc661c0::Objc661c0
// CI hash: 0xc661c0 ??0Objc661c0@@QEAA@H@Z
#include "Objc661c0.h"

// guess: same compiled code as matched 0xaa6440 apart from relocated fields; its role here is not established.
Objc661c0::Objc661c0(std::int32_t a_count) :
    data(nullptr),
    size(0),
    capacity(0xFFFFFFFF)
{
    if (a_count) {
        Growc661c0(this, &g_heapc661c0, a_count);
    }
}
