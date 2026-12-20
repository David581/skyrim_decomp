// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0xd35810 GetWorldMatrix3D
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none
#include "FreeFunction_d35810.h"

// Computes the node's world 3D transform matrix recursively from its parent chain.
void GetWorldMatrix3D(const Functiond35810Node* node, Functiond35810Mat* out)
{
    Functiond35810Mat local;
    if (node->parent != nullptr) {
        GetWorldMatrix3D(node->parent, out);
        const Functiond35810Mat* localPtr = Functiond35810GetLocal(node, &local);
        const Functiond35810Mat copy = *out;
        Functiond35810Mul(out, localPtr, &copy);
    } else {
        *out = *Functiond35810GetLocal(node, &local);
    }
}
