// Source exposure: mixed (the pinned image listing; through BSComputeAddBoneAnimModifier_bb5ab0.h, CrashLogger PDB names).
// Code origin: original, from the pinned image listing.
// 0xbb5ab0 BSComputeAddBoneAnimModifier::Func10_140AD74C0
// CI hash: 0xbb5ab0 ?Func10_140AD74C0@BSComputeAddBoneAnimModifier@@QEAA_NPEAVBSAnimContext@@@Z
// Adapted bodies: none
#include "BSComputeAddBoneAnimModifier_bb5ab0.h"

// Returns false after reporting to the context when no bone index is set (-1); otherwise true.
bool BSComputeAddBoneAnimModifier::Func10_140AD74C0(BSAnimContext* a_context)
{
    if (boneIndex == -1) {
        Report(a_context, kMissingBoneText);
        return false;
    }
    return true;
}
