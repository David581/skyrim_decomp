// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x25bbb0 NiAVObject::ProcessValueNodesIfMarked
// CI hash: 0x25bbb0 ?ProcessValueNodesIfMarked@NiAVObject@@QEAAXXZ
// Adapted bodies: none
#include "NiAVObject_25bbb0.h"

// Looks up the marker extra data by name and, if bit 4 of its flags is set,
// traverses this object with the value-node callback.
void NiAVObject::ProcessValueNodesIfMarked() {
    ExtraDataFlags* extraData = GetExtraDataByName_140C60AD0(kValueNodeExtraDataName);
    if (extraData && extraData->HasFlagBit(4)) {
        TraverseValueNodes(&VisitValueNode);
    }
}
