// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1259920 (unmapped/support/Obj1259920): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x13bd710 Obj13bd710::operator=
// CI hash: 0x13bd710 ??4Obj13bd710@@QEAAAEAV0@$$QEAV0@@Z
#include "Obj13bd710.h"

// Exchanges contents with the other holder, then releases what the other one now holds.
Obj13bd710& Obj13bd710::operator=(Obj13bd710&& other) noexcept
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
