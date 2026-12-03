// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x158abb0 Rendering_158abb0::Function158abb0
// CI hash: 0x158abb0 ?Function158abb0@Rendering_158abb0@@QEAAXPEBX@Z
// Adapted bodies: none
#include "Rendering_158abb0.h"

void Rendering_158abb0::Function158abb0(const void* a_data)
{
    if (unk1A1 != 0) {
        return;
    }

    Func1579120(0u, 0u, 0u);
    void* dst;
    void** buf = bufferPool_3331f40.Func10104f0(4u, &dst, 2u);
    memcpy_s(dst, 0x10u, a_data, 0x10u);
    if (*buf != nullptr) {
        renderDevice->VFunc78(*buf, 0u);
    }
    renderDevice->VFunc38(2u, 1u, buf);
    renderDevice->VFunc80(2u, 1u, buf);
}
