// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x305080 NiNode::Function305080
// CI hash: 0x305080 ?Function305080@NiNode@@SAIPEAVNiObjectNET@@@Z
// Adapted bodies: none
#include "NiNode_305080.h"

// Removes the controller matching g_controllerRTTI from a_object if present, returning 1 on removal or 0 otherwise.
std::uint32_t NiNode::Function305080(NiObjectNET* a_object)
{
    if (!a_object) {
        return 0;
    }

    NiTimeController* controller = a_object->GetController(&g_controllerRTTI);
    if (!controller) {
        return 0;
    }

    a_object->RemoveController(controller);
    return 1;
}
