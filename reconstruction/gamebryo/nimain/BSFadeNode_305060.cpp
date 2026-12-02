// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x305060 BSFadeNode::Function305060
// CI hash: 0x305060 ?Function305060@BSFadeNode@@QEAAXXZ
// Adapted bodies: none
#include "BSFadeNode_305060.h"

// Hands this node and a fixed callback to the shared dispatcher. The owner stays
// BSFadeNode: the listing shows no evidence of another class.
void BSFadeNode::Function305060()
{
    return DispatchWithCallback_3057a0(this, &Callback_305080);
}
