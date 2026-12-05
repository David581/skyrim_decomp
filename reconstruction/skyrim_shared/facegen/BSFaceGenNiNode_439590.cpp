// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the reference release resembles the community NiPointer destructor
// SPDX-License-Identifier: CC0-1.0
// 0x439590 BSFaceGenNiNode::~BSFaceGenNiNode
// CI hash: 0x439590 ??1BSFaceGenNiNode@@UEAA@XZ
// Adapted bodies: none
#include "BSFaceGenNiNode_439590.h"

BSFaceGenNiNode::~BSFaceGenNiNode()
{
    cachedValue = g_faceGenValue219e55c;
    void* released;
    DetachModelData(&released);
}
