// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkReferencedObject_aac9a0.h, the sources named there).
// Code origin: adapted from the merged neighbour bshavok/hkbCharacter_ad7e30.cpp; names and offsets from the pinned image listing and the declarations named above.
// Adapted bodies: SetPoseLocal, from SetWorldFromModel in bshavok/hkbCharacter_ad7e30.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbCharacter: EXE_RTTI STANDIN; declared again because none of the merged views of the class has SetPoseLocal, and hkbCharacter_ad8060.h leaves the type of the pose open
// hkbCharacter::poseLocal, hkbCharacter::numPoseLocal, hkbCharacter::deletePoseLocal: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkQsTransform: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); guess: the pose holds one for each bone, as the merged AllocatePose in hkbCharacter_ad8060.h fills it
// SetPoseLocal, unk10, unk9C, a_pose, a_isOwned, old: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObject_aac9a0.h"

struct hkQsTransform;

class hkbCharacter : public hkReferencedObject
{
public:
    void SetPoseLocal(hkQsTransform* a_pose, bool a_isOwned);  // compared: 0xad7ee0

    std::uint8_t   unk10[0x80];      // 10
    hkQsTransform* poseLocal;        // 90
    std::int32_t   numPoseLocal;     // 98
    std::uint8_t   unk9C;            // 9C
    hkBool         deletePoseLocal;  // 9D
};
static_assert(offsetof(hkbCharacter, poseLocal) == 0x90, "hkbCharacter::poseLocal offset");
static_assert(offsetof(hkbCharacter, deletePoseLocal) == 0x9D, "hkbCharacter::deletePoseLocal offset");
static_assert(sizeof(hkbCharacter) == 0xA0, "hkbCharacter size");
