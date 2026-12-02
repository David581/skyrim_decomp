// Recipe: reconstruction/recipes/o2-fpfast.json
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x430d70 BSFaceGenKeyframeExclusive::Function430d70
// CI hash: 0x430d70 ?Function430d70@BSFaceGenKeyframeExclusive@@QEAAXXZ
// Adapted bodies: none
#include "BSFaceGenKeyframeExclusive_430d70.h"

// Clears the float at offset 0x0C when it is nonzero, calls virtual slot 15 with 0xFF,
// then tail-calls virtual slot 17 with 0.0f.
void BSFaceGenKeyframeExclusive::Function430d70()
{
    if (m_0C != 0.0f) {
        m_0C = 0.0f;
    }
    VirtualSlot0F(0xFF);
    return VirtualSlot11(0.0f);
}
