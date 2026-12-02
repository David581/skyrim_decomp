// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x720640 AIProcess::GetFaceAnimationData
// CI hash: 0x720640 ?GetFaceAnimationData@AIProcess@@QEAAPEAUBSFaceGenAnimationData@@XZ
// Adapted bodies: none
#include "AIProcess_720640.h"

// Returns the face animation data of the middle-high process block; null when that block is absent.
BSFaceGenAnimationData* AIProcess::GetFaceAnimationData()
{
    if (middleHigh) {
        return middleHigh->faceAnimationData;
    }
    return nullptr;
}
