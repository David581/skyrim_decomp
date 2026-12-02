// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x549600 AnimationSystemUtils::RetrieveBehaviorGraphDataFrom3D
// CI hash: 0x549600 ?RetrieveBehaviorGraphDataFrom3D@AnimationSystemUtils@@YA_NPEAVNiAVObject@@_KAEAVBSFixedString@@@Z
// Adapted bodies: none
#include "NiAVObject_549600.h"

// Looks up the behavior graph extra data on a 3D object and copies its string value out.
// Owner is AnimationSystemUtils (from the CrashLogger PDB name), not NiAVObject:
// the second argument is unused and the first is forwarded to NiAVObject::GetExtraDataByName_140C60AD0.
bool AnimationSystemUtils::RetrieveBehaviorGraphDataFrom3D(
    NiAVObject* a_object,
    std::uintptr_t,
    BSFixedString& a_outGraphPath)
{
    NiStringExtraData* extraData = a_object->GetExtraDataByName_140C60AD0(g_behaviorGraphExtraDataName);
    if (extraData) {
        a_outGraphPath.Copy(extraData->value);
        return true;
    }

    return false;
}
