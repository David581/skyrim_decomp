// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xbb58d0 BSiStateTaggingGenerator::BSiStateTaggingGenerator
// CI hash: 0xbb58d0 ??0BSiStateTaggingGenerator@@QEAA@AEBV0@@Z
// Adapted bodies: none
#include "BSiStateTaggingGenerator_bb58d0.h"

// Copies the node base and the three members after it, then sets a bit of the node's 64-bit field.
BSiStateTaggingGenerator::BSiStateTaggingGenerator(const BSiStateTaggingGenerator& a_rhs) :
    hkbNode(a_rhs),
    unk50(a_rhs.unk50),
    unk58(a_rhs.unk58),
    unk5C(a_rhs.unk5C)
{
    userData |= kUserDataFlag;
}
