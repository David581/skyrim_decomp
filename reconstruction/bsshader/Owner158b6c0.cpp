// Labels: v2
// Source exposure: binary-analysis (pinned image).
// Code origin: original implementations from the pinned slot bodies. Stamped as a twin of exemplar 0x158b350 (bsshader/Owner158b350): source copied, names replaced by placeholders.
// 0x158b6c0 Owner158b6c0::Function158b6c0
// CI hash: 0x158b6c0 ?Function158b6c0@Owner158b6c0@@QEAAXPEBX@Z
#include "Owner158b6c0.h"

// guess: same compiled code as exemplar 0x158b350 apart from relocated fields; its role here is not established.
void Owner158b6c0::Function158b6c0(const void* a_data)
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
