// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1259920 (unmapped/support/Obj1259920): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1482090 Obj1482090::operator=
// CI hash: 0x1482090 ??4Obj1482090@@QEAAAEAV0@$$QEAV0@@Z
#include "Obj1482090.h"

// Exchanges contents with the other holder, then releases what the other one now holds.
Obj1482090& Obj1482090::operator=(Obj1482090&& other) noexcept
{
    Release swappedRelease = release;
    release = other.release;
    other.release = swappedRelease;
    void* swappedData = data;
    data = other.data;
    other.data = swappedData;
    other.Reset();
    return *this;
}
