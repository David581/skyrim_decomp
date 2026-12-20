// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// OpenEffect, ActiveEffect, MagicTarget, TESObjectREFR, REFR_LOCK: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// OpenEffect::Start, TESObjectREFR::GetLock, TESObjectREFR::UnLock, ActiveEffect::target: CRASHLOGGER_PDB(59818@2026.10.24)
// MagicTarget::GetTargetStatsObject, MagicTarget::MagicTargetIsActor, ActiveEffect::GetMagnitude: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetLockLevelRaw, ConvertToLockLevel, Slot00, Slot01, unk08, unk58: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct REFR_LOCK;

class TESObjectREFR
{
public:
    REFR_LOCK*   GetLock();          // external
    std::int32_t GetLockLevelRaw();  // external
    void         UnLock();           // external
};

class MagicTarget
{
public:
    virtual void           Slot00();                      // 00
    virtual void           Slot01();                      // 01
    virtual TESObjectREFR* GetTargetStatsObject();        // 02
    virtual bool           MagicTargetIsActor() const;    // 03
};

std::int32_t ConvertToLockLevel(std::int32_t a_value);  // external

class ActiveEffect
{
public:
    virtual ~ActiveEffect();  // 00

    float GetMagnitude() const;  // external

    std::uint8_t unk08[0x48];  // 08
    MagicTarget* target;       // 50
    std::uint8_t unk58[0x38];  // 58
};
static_assert(offsetof(ActiveEffect, target) == 0x50, "ActiveEffect::target offset");
static_assert(sizeof(ActiveEffect) == 0x90, "ActiveEffect size");

class OpenEffect : public ActiveEffect
{
public:
    void Start();  // compared: 0x5d9a20
};
