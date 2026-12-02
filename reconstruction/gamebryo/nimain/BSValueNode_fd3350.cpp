// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xfd3350 BSValueNode::Functionfd3350
// CI hash: 0xfd3350 ?Functionfd3350@BSValueNode@@SA_NXZ
// Adapted bodies: none
#include "BSValueNode_fd3350.h"

// Reports whether the streamable registration call succeeds. The owner is the file's class:
// the listing gives no evidence of another owner.
bool BSValueNode::Functionfd3350()
{
    return NiNode_RegisterStreamables() != 0;
}
