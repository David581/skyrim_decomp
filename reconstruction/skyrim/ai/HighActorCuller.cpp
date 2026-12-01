// Source exposure: mixed (local pinned-image analysis and community-generated layout names).
// Code origin: original reconstruction from local observations.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x73c720 HighActorCuller::Function73c720
// CI hash: 0x73c720 ?Function73c720@HighActorCuller@@QEAAXPEAUNiCamera@@@Z
#include "HighActorCuller.h"

// Runs the actor cull pass for the camera, or falls back when no bound sphere is set.
void HighActorCuller::Function73c720(NiCamera* a_camera)
{
    if (multiBoundSphere == nullptr) {
        CullerFallback(this);
    } else {
        culler.camera = a_camera;
        culler.ApplyFrustum(&a_camera->viewFrustum);
    }
    CullerTail(g_cullerGlobal, this);
}
