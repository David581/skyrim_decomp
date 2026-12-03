// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0xab5520 (bshavok/hkSimpleLocalFrame_ab5520): source copied, names replaced by placeholders. Loose twin: member offsets differ from the exemplar and follow this function's code.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb79be0 Ownerb79be0::Functionb79be0
// CI hash: 0xb79be0 ?Functionb79be0@Ownerb79be0@@QEAAXPEAVhkReferencedObject@@@Z
#include "Ownerb79be0.h"

// Replaces the referenced object pointer at offset 0x68, updating reference counts.
void Ownerb79be0::Functionb79be0(hkReferencedObject* a_object)
{
    if (a_object != nullptr) {
        a_object->AddReference();
    }
    if (ref68 != nullptr) {
        ref68->RemoveReference();
    }
    ref68 = a_object;
}
