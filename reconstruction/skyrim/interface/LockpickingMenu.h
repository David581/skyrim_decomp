// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation and checked against the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// LockpickingMenu: EXE_RTTI
// LockpickingMenu::RotateLockpick, LockpickingMenu::RotateLock, LockpickingMenu::CheckForLockpickingCrime, LockpickingMenu::RotateLockpickModel, LockpickingMenu::DamageLockpick: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// LockpickingMenu::pickAnimation, LockpickingMenu::damageAngle, LockpickingMenu::tensionSound, LockpickingMenu::crimeDetected: GUESS(low); the name is ours, the Fallout 4 source has none of that name in that scope
// LockpickingMenu::pickAngle, LockpickingMenu::lockAngle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// LockpickingMenu::RotateLockModel: GUESS(low); the merged unit LockpickingMenu_950280.h
// NiControllerSequence, NiControllerSequence::beginKeyTime, NiControllerSequence::endKeyTime, NiControllerSequence::SetPhase: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSoundHandle, BSSoundHandle::Play: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSRandom: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSRandom::Get, BSRandom::Next, BSRandom::UnsignedInt, BSRandom::Float0To1: GUESS(low); the name is ours, the Fallout 4 source has none of that name in that scope
// NiControllerSequence::unk00, BSSoundHandle::unk00, LockpickingMenu::unk30, LockpickingMenu::unkB8, LockpickingMenu::unkE8, LockpickingMenu::unk10C, kUnitFromRandom: GUESS(low)
#pragma once

#include "UIMessage.h"
#include "FxResponseArgs.h"

class NiControllerSequence
{
public:
    void SetPhase(float a_phase, bool a_updateControllers);  // callee at 0xf55d90, declared only

    std::uint8_t unk00[0x48];   // 00
    float        endKeyTime;    // 48
    float        beginKeyTime;  // 4C
};

class BSSoundHandle
{
public:
    bool Play();  // callee at 0xcc95d0, declared only

    std::uint8_t unk00[0xC];  // 00
};

// A random number as a part of the whole range.
constexpr float kUnitFromRandom = 2.3283064e-10f;

class BSRandom
{
public:
    static BSRandom* Get();                     // callee at 0x1ea850, declared only
    std::uint32_t    Next(std::uint32_t a_limit);  // callee at 0xce44e0, declared only

    static std::uint32_t UnsignedInt(std::uint32_t a_limit) { return Get()->Next(a_limit); }

    float Float0To1()
    {
        const std::uint32_t number = Next(0xFFFFFFFF);
        return number * kUnitFromRandom;
    }
};

class LockpickingMenu : public IMenu
{
public:
    void RotateLockpick(float a_angleDelta);  // callee at 0x94fad0, declared only
    void RotateLock(float a_angleDelta);      // callee at 0x94ffd0, declared only
    bool CheckForLockpickingCrime();          // compared: 0x950420

    void RotateLockpickModel(float a_angle);  // callee at 0x94fd40, declared only
    void RotateLockModel(float a_angle);      // callee at 0x950280, declared only
    void DamageLockpick();                    // callee at 0x94f6d0, declared only

    std::uint8_t          unk30[0x80];    // 30
    NiControllerSequence* pickAnimation;  // B0
    std::uint8_t          unkB8[0x24];    // B8
    float                 pickAngle;      // DC
    float                 lockAngle;      // E0
    float                 damageAngle;    // E4
    std::uint8_t          unkE8[0x18];    // E8
    BSSoundHandle         tensionSound;   // 100
    std::uint8_t          unk10C[0x15];   // 10C
    bool                  crimeDetected;  // 121
};
static_assert(offsetof(LockpickingMenu, pickAnimation) == 0xB0, "LockpickingMenu::pickAnimation offset");
static_assert(offsetof(LockpickingMenu, pickAngle) == 0xDC, "LockpickingMenu::pickAngle offset");
static_assert(offsetof(LockpickingMenu, tensionSound) == 0x100, "LockpickingMenu::tensionSound offset");
static_assert(offsetof(LockpickingMenu, crimeDetected) == 0x121, "LockpickingMenu::crimeDetected offset");
