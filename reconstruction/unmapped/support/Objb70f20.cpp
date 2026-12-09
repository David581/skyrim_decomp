// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xaa6440 (unmapped/support/Objaa6440): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0xb70f20 Objb70f20::Objb70f20
// CI hash: 0xb70f20 ??0Objb70f20@@QEAA@H@Z
#include "Objb70f20.h"

// guess: same compiled code as matched 0xaa6440 apart from relocated fields; its role here is not established.
Objb70f20::Objb70f20(std::int32_t a_count) :
    data(nullptr),
    size(0),
    capacity(0xFFFFFFFF)
{
    if (a_count) {
        Growb70f20(this, &g_heapb70f20, a_count);
    }
}
