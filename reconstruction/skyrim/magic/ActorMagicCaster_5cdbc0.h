// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MagicCaster::StartReady, sounds, desiredTarget, pad24, currentSpell, MagicItem: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorMagicCaster: EXE_RTTI
// MagicCaster, State, kNone, kUnk01, kUnk02, kReady, CastSpellImmediate, FindTouchTarget, RequestCastImpl, StartChargeImpl, StartReadyImpl, state: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicCaster::AdvanceReady, SoundArray, data, capacity, pad0C, size, pad14, pad34: GUESS(low); CrashLogger files the callee under ActorMagicCaster with an automatic name
#pragma once

#include <cstddef>
#include <cstdint>

class MagicItem;

struct SoundArray
{
    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t pad0C;     // 0C
    std::uint32_t size;      // 10
    std::uint32_t pad14;     // 14
};

class MagicCaster
{
public:
    enum class State : unsigned int
    {
        kNone = 0,
        kUnk01,
        kUnk02,
        kReady
    };

    virtual ~MagicCaster();                 // 00
    virtual void CastSpellImmediate();      // 01
    virtual void FindTouchTarget();         // 02
    virtual void RequestCastImpl();         // 03
    virtual bool StartChargeImpl();         // 04
    virtual void StartReadyImpl();          // 05

    // Enters the ready state, lets the caster react, and advances if it is still ready afterwards.
    void StartReady();
    void AdvanceReady(std::uint32_t a_step);

    SoundArray    sounds;         // 08
    std::uint32_t desiredTarget;  // 20
    std::uint32_t pad24;          // 24
    MagicItem*    currentSpell;   // 28
    State         state;          // 30
    std::uint32_t pad34;          // 34
};
static_assert(offsetof(MagicCaster, state) == 0x30, "state offset");

// The derived caster this unit is filed under; StartReady itself is a MagicCaster member.
class ActorMagicCaster : public MagicCaster
{
};
