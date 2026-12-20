// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x408850 Obj408850::operator++
// CI hash: 0x408850 ??EObj408850@@QEAAAEAV0@XZ
// Adapted bodies: none.
#include "Obj408850.h"
Obj408850& Obj408850::operator++()
{
    ++unk00;
    return *this;
}
