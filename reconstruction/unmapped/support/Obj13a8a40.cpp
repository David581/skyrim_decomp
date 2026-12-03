// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x1259920 (unmapped/support/Obj1259920): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x13a8a40 Obj13a8a40::operator=
// CI hash: 0x13a8a40 ??4Obj13a8a40@@QEAAAEAV0@$$QEAV0@@Z
#include "Obj13a8a40.h"

// Exchanges contents with the other holder, then releases what the other one now holds.
Obj13a8a40& Obj13a8a40::operator=(Obj13a8a40&& other) noexcept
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
