// Source exposure: mixed (the pinned image listing; sibling decompilation code, names and declarations).
// Code origin: adapted from the sibling bodies named in the header, fitted to the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nicollision/niobbleaf.cpp:624
// Adapted bodies: NiOBBLeaf::FindCollisions
// 0xf41360 NiOBBLeaf::FindCollisions
// CI hash: 0xf41360 ?FindCollisions@NiOBBLeaf@@UEAAHPEAVNiOBBNode@@PEAVNiOBBRoot@@1PEAVNiAVObject@@2HHHHAEA_N@Z
#include "NiOBBLeaf_f41360.h"

// Slot 3 for a leaf: moves the two boxes when their stamps are old, then goes down the other tree
// while the boxes touch. Two leaves with both depths negative report their contact here; other
// pairs that stop the descent are left to the shared test.
int NiOBBLeaf::FindCollisions(NiOBBNode* a_other, NiOBBRoot* a_root, NiOBBRoot* a_otherRoot, NiAVObject* a_object,
    NiAVObject* a_otherObject, std::int32_t a_depth, std::int32_t a_otherDepth, std::int32_t a_stamp,
    std::int32_t a_otherStamp, bool& a_collision)
{
    UpdateBox(a_object, a_stamp);
    a_other->UpdateBox(a_otherObject, a_otherStamp);
    if (!m_box.TestIntersection(a_other->m_box)) {
        return 0;
    }
    if (!a_other->IsLeaf()) {
        if (a_otherDepth && a_other->HasChildren()) {
            int result = FindCollisions(a_other->m_pLeft, a_root, a_otherRoot, a_object, a_otherObject, a_depth,
                a_otherDepth - 1, a_stamp, a_otherStamp, a_collision);
            if (result >= 1) {
                return result;
            }
            result = FindCollisions(a_other->m_pRight, a_root, a_otherRoot, a_object, a_otherObject, a_depth,
                a_otherDepth - 1, a_stamp, a_otherStamp, a_collision);
            if (result >= 1) {
                return result;
            }
            return 0;
        }
        return Functionf40680(this, a_other, a_root, a_otherRoot, a_object, a_otherObject, a_collision);
    }
    if (a_depth < 0 && a_otherDepth < 0) {
        return FaceFaceCollision(static_cast<NiOBBLeaf*>(a_other), a_root, a_otherRoot, a_object,
            a_otherObject, a_collision);
    }
    return Functionf40680(this, a_other, a_root, a_otherRoot, a_object, a_otherObject, a_collision);
}
