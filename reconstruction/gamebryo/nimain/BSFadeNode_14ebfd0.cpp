// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x14ebfd0 BSFadeNode::Function14ebfd0
// CI hash: 0x14ebfd0 ?Function14ebfd0@BSFadeNode@@QEAAX_K@Z
// Adapted bodies: none
#include "BSFadeNode_14ebfd0.h"

// Does nothing when the object is null; otherwise passes a local copy of the
// value to the object's helper by address.
void BSFadeNode::Function14ebfd0(std::uint64_t a_value)
{
    if (this == nullptr) {
        return;
    }
    std::uint64_t value = a_value;
    Callee14ed030(&value);
}
