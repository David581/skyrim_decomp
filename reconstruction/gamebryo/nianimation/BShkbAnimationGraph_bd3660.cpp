// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xbd3660 BShkbAnimationGraph::Functionbd3660
// CI hash: 0xbd3660 ?Functionbd3660@BShkbAnimationGraph@@QEAA_NXZ
// Adapted bodies: none
#include "BShkbAnimationGraph_bd3660.h"

// Reports whether the shader property at F0 is set and has a base texture.
// Owner is the file's class: the listing gives no other owner.
NiSourceTexture* BShkbAnimationGraph::BaseTextureOf(Ownerac6cb0* a_owner)
{
    if (a_owner == nullptr) {
        return nullptr;
    }
    return a_owner->Ownerac6cb0::GetBaseTexture();
}

bool BShkbAnimationGraph::Functionbd3660()
{
    NiSourceTexture* texture = BaseTextureOf(shaderProperty);
    return texture != nullptr;
}
