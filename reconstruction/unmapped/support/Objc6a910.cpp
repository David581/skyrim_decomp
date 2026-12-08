// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xaa6440 (unmapped/support/Objaa6440): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0xc6a910 Objc6a910::Objc6a910
// CI hash: 0xc6a910 ??0Objc6a910@@QEAA@H@Z
#include "Objc6a910.h"

// guess: same compiled code as matched 0xaa6440 apart from relocated fields; its role here is not established.
Objc6a910::Objc6a910(std::int32_t a_count) :
    data(nullptr),
    size(0),
    capacity(0xFFFFFFFF)
{
    if (a_count) {
        Growc6a910(this, &g_heapc6a910, a_count);
    }
}
