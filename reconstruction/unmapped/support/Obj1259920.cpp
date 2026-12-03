// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1259920 Obj1259920::operator=
// CI hash: 0x1259920 ??4Obj1259920@@QEAAAEAV0@$$QEAV0@@Z
// Adapted bodies: none.
#include "Obj1259920.h"

// Exchanges contents with the other holder, then releases what the other one now holds.
Obj1259920& Obj1259920::operator=(Obj1259920&& other) noexcept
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
