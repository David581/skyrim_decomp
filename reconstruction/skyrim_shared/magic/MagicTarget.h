// Source exposure: mixed (names and declarations from community headers; pinned-image observations).
// Code origin: original; target observations and community/PDB declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MagicTarget: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// MagicTarget::GetTargetStatsObject, MagicTarget::IsInvulnerable, MagicTarget::MagicTargetIsActor, MagicTarget::GetActiveEffectList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicTarget::sub_140552840: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActiveEffect, EffectNode, EffectVisitor, Sub140552840Visitor, unknown08: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

class ActiveEffect;
class TESObjectREFR;

struct EffectNode
{
    ActiveEffect* item;
    EffectNode* next;
};

class EffectVisitor
{
public:
    virtual ~EffectVisitor() {}
    virtual std::uint32_t Accept(ActiveEffect* effect) = 0;
};

class MagicTarget
{
public:
    virtual ~MagicTarget();
    virtual bool AddTarget(void*);
    virtual TESObjectREFR* GetTargetStatsObject();  // compared: 0x17ee10
    virtual bool MagicTargetIsActor() const;  // compared: 0x17eea0
    virtual bool IsInvulnerable();  // compared: 0x17ee30
    virtual void InvalidateCommandedActorEffect(void*);
    virtual bool CanAddActiveEffect();
    virtual EffectNode* GetActiveEffectList();

    void sub_140552840(void* arg1, const std::uint32_t& arg2, void* arg3, void* arg4, std::uint32_t arg5);

    // TODO members: replace part of the padding with the members the bodies read,
    // keeping every offset and the size check true.
    std::uint8_t unknown08[0x10];  // 08
};
static_assert(sizeof(MagicTarget) == 0x18, "MagicTarget size");

class Sub140552840Visitor : public EffectVisitor
{
public:
    Sub140552840Visitor(void* a_arg1, std::uint32_t a_arg2, void* a_arg3, void* a_arg4, MagicTarget* a_target, std::uint32_t a_arg5)
        : arg1(a_arg1), arg2(a_arg2), arg3(a_arg3), arg4(a_arg4), target(a_target), arg5(a_arg5) {}
    std::uint32_t Accept(ActiveEffect* effect) override;

    void* arg1;          // 08
    std::uint32_t arg2;  // 10
    void* arg3;          // 18
    void* arg4;          // 20
    MagicTarget* target; // 28
    std::uint32_t arg5;  // 30
};
