// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of 0x158abb0 (bsshader/Rendering_158abb0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x158b880 Rendering_158b880::Function158b880
// CI hash: 0x158b880 ?Function158b880@Rendering_158b880@@QEAAXPEBX@Z
#include "Rendering_158b880.h"

// guess: same compiled code as 0x158b880 apart from relocated fields; its role here is not established.
void Rendering_158b880::Function158b880(const void* a_data)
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
