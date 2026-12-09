// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xaa6440 (unmapped/support/Objaa6440): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0xcbee90 Objcbee90::Objcbee90
// CI hash: 0xcbee90 ??0Objcbee90@@QEAA@H@Z
#include "Objcbee90.h"

// guess: same compiled code as matched 0xaa6440 apart from relocated fields; its role here is not established.
Objcbee90::Objcbee90(std::int32_t a_count) :
    data(nullptr),
    size(0),
    capacity(0xFFFFFFFF)
{
    if (a_count) {
        Growcbee90(this, &g_heapcbee90, a_count);
    }
}
