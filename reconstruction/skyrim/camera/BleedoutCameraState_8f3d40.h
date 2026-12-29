// Source exposure: mixed (sibling sources; community declarations; merged units of this project; the pinned image listing).
// Code origin: adapted from the cited sibling body and corrected to the pinned image listing; the two bodies repeated here come from merged units.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BleedoutCameraState::UpdateTranslation from the merged skyrim/camera/BleedoutCameraState_8f4530.cpp, which follows the f4_decomp file below; NiQuaternion::ToRotation from the f3_decomp body below, read in the merged gamebryo/nimain/NiPoint3_8fcd50.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141240000_2_f2_mnipoint3copy-nipoint3ops-nipoint3.cpp:112
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:21760
// BleedoutCameraState, NiQuaternion, NiMatrix3, NiPoint3, NiAVObject, NiNode, NiPointer, NiUpdateData, Actor, PlayerCamera, TESCameraState: from the included headers, labelled there
// PlayerCharacter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// FixedStrings, FixedStrings::GetSingleton, npcPelvis_Pelv: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view; the constructor and the destructor as in the merged skyrim/magic/NonActorMagicCaster_5d91e0.h
// BleedoutCameraState::Update, BleedoutCameraState::UpdateTranslation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// PlayerCharacter::CallPlayer748d10, g_player3230778, g_identityMatrix20ced98: GUESS(low); as in merged units
// unk*, a_flag, a_rotation, a_translation: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401a0000_2_o2.cpp:520 resembles NiQuaternion::ToRotation (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "BleedoutCameraState_8f4530.h"

// Partial view of the player: only the method used here.
class PlayerCharacter : public Actor
{
public:
    void CallPlayer748d10(bool a_flag);  // callee at 0x748d10
};

extern PlayerCharacter* g_player3230778;         // data at 0x3230778
extern const NiMatrix3  g_identityMatrix20ced98;  // data at 0x20ced98

// The shared table of names. Partial view: only the one used is named.
class FixedStrings
{
public:
    FixedStrings();   // callee at 0x224be0
    ~FixedStrings();  // callee at 0x153a00

    // The shared table, built on first use.
    static FixedStrings* GetSingleton()
    {
        static FixedStrings singleton;
        return &singleton;
    }

    std::uint8_t  unk000[0x18];  // 000
    BSFixedString npcPelvis_Pelv;  // 018
    std::uint8_t  unk020[0x5D0]; // 020
};
static_assert(sizeof(FixedStrings) == 0x5F0, "FixedStrings size");

// Visible here because the compared function takes it in; its own copy is at 0x2fbdf0.
inline void NiQuaternion::ToRotation(NiMatrix3& a_rotation) const
{
    const float tx = 2.0f * x;
    const float ty = 2.0f * y;
    const float tz = 2.0f * z;
    const float twx = tx * w;
    const float twy = ty * w;
    const float twz = tz * w;
    const float txx = tx * x;
    const float txy = ty * x;
    const float txz = tz * x;
    const float tyy = ty * y;
    const float tyz = tz * y;
    const float tzz = tz * z;

    a_rotation.SetCol(0, 1.0f - (tyy + tzz), txy + twz, txz - twy);
    a_rotation.SetCol(1, txy - twz, 1.0f - (txx + tzz), tyz + twx);
    a_rotation.SetCol(2, txz + twy, tyz - twx, 1.0f - (txx + tyy));
}

// Places the camera behind its target; false when the position had to be changed. Visible here because the compared function takes
// it in; its own copy is at 0x8f4530.
inline bool BleedoutCameraState::UpdateTranslation(NiPoint3& a_translation, const NiMatrix3& a_rotation) const
{
    GetTargetPos(a_translation);
    if (a_translation == g_zeroPoint331c458) {
        return true;
    }
    a_translation += a_rotation * NiPoint3(0.0f, -zoom, 0.0f);
    return !static_cast<PlayerCamera*>(camera)->Function8fa5d0(a_translation, true);
}
