// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xbd3b50 BShkbAnimationGraph::Functionbd3b50
// CI hash: 0xbd3b50 ?Functionbd3b50@BShkbAnimationGraph@@QEAAXXZ
// Adapted bodies: none
#include "BShkbAnimationGraph_bd3b50.h"

// Forwards the pointer stored at +0xF0 to Functionac8e10 when it is set; otherwise returns.
void BShkbAnimationGraph::Functionbd3b50()
{
    void* target = unkF0;
    if (target != nullptr) {
        return Functionac8e10(target);
    }
}
