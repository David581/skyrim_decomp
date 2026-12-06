// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PeakValueModifierEffect, ValueModifierEffect, ActiveEffect: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// PeakValueModifierEffect::dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// Function5bcbc0, unk08: GUESS(low); the base chain is a stand-in, only sizes and the destructor calls are claimed
#pragma once

#include <cstdint>

class ActiveEffect
{
public:
    ActiveEffect();
    virtual ~ActiveEffect();  // 00

    void Function5bcbc0();

    // 08
    std::uint8_t unk08[0x98];
};
static_assert(0xA0 == sizeof(ActiveEffect), "ActiveEffect size");

class ValueModifierEffect : public ActiveEffect
{
public:
    ValueModifierEffect();
};

class PeakValueModifierEffect : public ValueModifierEffect
{
public:
    PeakValueModifierEffect();
    ~PeakValueModifierEffect() override
    {
        Function5bcbc0();
    }
};
static_assert(0xA0 == sizeof(PeakValueModifierEffect), "PeakValueModifierEffect size");
