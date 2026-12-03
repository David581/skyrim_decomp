// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0xab5520 (bshavok/hkSimpleLocalFrame_ab5520): source copied, names replaced by placeholders.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xad7df0 Ownerad7df0::Functionad7df0
// CI hash: 0xad7df0 ?Functionad7df0@Ownerad7df0@@QEAAXPEAVhkReferencedObject@@@Z
#include "Ownerad7df0.h"

// Replaces the referenced object pointer at offset 0x68, updating reference counts.
void Ownerad7df0::Functionad7df0(hkReferencedObject* a_object)
{
    if (a_object != nullptr) {
        a_object->AddReference();
    }
    if (ref68 != nullptr) {
        ref68->RemoveReference();
    }
    ref68 = a_object;
}
