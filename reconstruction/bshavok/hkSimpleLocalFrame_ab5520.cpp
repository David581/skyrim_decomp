// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xab5520 hkSimpleLocalFrame::Functionab5520
// CI hash: 0xab5520 ?Functionab5520@hkSimpleLocalFrame@@QEAAXPEAVhkReferencedObject@@@Z
// Adapted bodies: none
#include "hkSimpleLocalFrame_ab5520.h"

// Replaces the referenced object pointer at offset 0x68, updating reference counts.
void hkSimpleLocalFrame::Functionab5520(hkReferencedObject* a_object)
{
    if (a_object != nullptr) {
        a_object->AddReference();
    }
    if (ref68 != nullptr) {
        ref68->RemoveReference();
    }
    ref68 = a_object;
}
