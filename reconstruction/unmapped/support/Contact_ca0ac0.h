// Source exposure: binary-analysis (the pinned image listing; the included merged header also uses its run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkContactPoint, hkpClosestFeatures, setNeg3, flip, normal: declared and labelled in the included merged hkpSymmetricAgentLinearCast_c7bc10.h
// Contact_ca0ac0, Flip, contact, unk20, features: GUESS(low)
// unk28: GUESS(low); parts that are not known, named by offset; how they divide into members is a guess
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bshavok/hkpSymmetricAgentLinearCast_c7bc10.h"

// guess: a contact between two bodies, with the closest features of both that carry it.
class Contact_ca0ac0
{
public:
    void Flip();  // compared: 0xca0ac0

    hkContactPoint     contact;   // 00
    std::uint64_t      unk20;     // 20
    std::uint64_t      unk28;     // 28
    hkpClosestFeatures features;  // 30
};
static_assert(offsetof(Contact_ca0ac0, features) == 0x30, "features offset");
