// Source exposure: mixed (the pinned image listing; through CoverMap_85c8c0.h and BSTArray_3def40.h, community declarations, sibling sources and a sibling symbol map).
// Code origin: original reconstruction from the pinned image listing, on the map of 0x85c8c0 (unmapped/support/CoverMap_85c8c0.h); names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// CoverMap_85c7c0, CoverMap_85c7c0::GetUserAngles, CoverUser85c7c0, CoverUser85c7c0::handle, CoverUse85c7c0, CoverUse85c7c0::range, CoverUse85c7c0::user, CoverUsers85c7c0, CoverUsers85c7c0::FindAngles, CoverUsers85c7c0::key, CoverUsers85c7c0::uses: GUESS(low) STANDIN
// unk00, a_key, a_user, a_range, use, found: GUESS(low)
// CoverMap_85c8c0, CoverUsers85c8c0, AngleRange85c8c0, Handle85c8c0, ReadLock85c8c0, Find, lock, BSTArray: from unmapped/support/CoverMap_85c8c0.h and bscore/BSTArray_3def40.h, labelled there
#pragma once

#include "../../bscore/BSTArray_3def40.h"
#include "CoverMap_85c8c0.h"

// The one who holds a range; only its number is read here.
struct CoverUser85c7c0
{
    std::uint64_t unk00[2];  // 00
    std::uint32_t handle;    // 10
};
static_assert(offsetof(CoverUser85c7c0, handle) == 0x10, "CoverUser85c7c0::handle offset");

// A range of angles and who holds it.
struct CoverUse85c7c0
{
    AngleRange85c8c0 range;  // 00
    CoverUser85c7c0* user;   // 10
};
static_assert(sizeof(CoverUse85c7c0) == 0x18, "CoverUse85c7c0 size");

// The users around one target with their members, which the merged class leaves out.
class CoverUsers85c7c0 : public CoverUsers85c8c0
{
public:
    // Copies out the range that a user holds; says whether there is one.
    bool FindAngles(Handle85c8c0 a_user, AngleRange85c8c0* a_range) const
    {
        bool found = false;
        for (std::uint32_t i = 0; i < uses.size(); ++i) {
            const CoverUse85c7c0& use = uses[i];
            if (use.user && use.user->handle == a_user.value) {
                *a_range = use.range;
                found = true;
                break;
            }
        }
        return found;
    }

    std::uint32_t            key;   // 00
    BSTArray<CoverUse85c7c0> uses;  // 08
};
static_assert(offsetof(CoverUsers85c7c0, uses) == 0x08, "CoverUsers85c7c0::uses offset");

// The merged map with the function compared here.
class CoverMap_85c7c0 : public CoverMap_85c8c0
{
public:
    // Finds the angles that the user holds around the target with the key.
    bool GetUserAngles(std::uint32_t a_key, const Handle85c8c0& a_user, AngleRange85c8c0* a_range);  // compared: 0x85c7c0
};
