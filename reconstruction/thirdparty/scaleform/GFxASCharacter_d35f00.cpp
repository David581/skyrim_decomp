// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xd35f00 DisplayObjectBase::HasMatrix3D
// Adapted bodies: none
#include "GFxASCharacter_d35f00.h"

// True when this object, or with a_checkParents any ancestor, has a 3D matrix.
bool DisplayObjectBase::HasMatrix3D(bool a_checkParents)
{
    DisplayObjectBase* node = this;
    // climb to the first node with a matrix, or stop at the root
    // (the closing test is the only test when a_checkParents is false; the bytes need this loop shape)
    while (a_checkParents) {
        if (node->matrix3D) {
            return true;
        }
        if (!node->parent) {
            break;
        }
        node = node->parent;
    }
    return node->matrix3D != nullptr;
}
