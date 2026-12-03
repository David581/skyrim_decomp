// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1259920 (unmapped/support/Obj1259920): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x129a010 Obj129a010::operator=
// CI hash: 0x129a010 ??4Obj129a010@@QEAAAEAV0@$$QEAV0@@Z
#include "Obj129a010.h"

// Exchanges contents with the other holder, then releases what the other one now holds.
Obj129a010& Obj129a010::operator=(Obj129a010&& other) noexcept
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
