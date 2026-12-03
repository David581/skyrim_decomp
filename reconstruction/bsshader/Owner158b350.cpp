// Labels: v2
// Source exposure: binary-analysis (pinned image).
// Code origin: original implementation from the pinned function body.
// 0x158b350 Owner158b350::Function158b350
// CI hash: 0x158b350 ?Function158b350@Owner158b350@@QEAAXPEBX@Z
#include "Owner158b350.h"

// guess: uploads a 0x20-byte constant block and binds it; the owner and its role are not established.
void Owner158b350::Function158b350(const void* a_data)
{
    if (unk1A1 != 0) {
        return;
    }

    Func1579120(0u, 0u, 0u);
    void* dst;
    void** buf = bufferPool.Func10104f0(8u, &dst, 2u);
    memcpy_s(dst, 0x20u, a_data, 0x20u);
    if (*buf != nullptr) {
        renderDevice->VFunc78(*buf, 0u);
    }
    renderDevice->VFunc38(2u, 1u, buf);
    renderDevice->VFunc80(2u, 1u, buf);
}
