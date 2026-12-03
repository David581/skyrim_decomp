// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// QueuedTempEffect: EXE_RTTI
// QueuedTempEffect::Function194c50, QueuedTempEffect::pad00, QueuedTempEffect::target, TempEffectTarget, TempEffectTarget::Unk_01..Unk_25, TempEffectTarget::Function130: GUESS(low)
#pragma once

#include <cstdint>

class TempEffectTarget
{
public:
    virtual ~TempEffectTarget();
    virtual void Unk_01(); virtual void Unk_02(); virtual void Unk_03(); virtual void Unk_04();
    virtual void Unk_05(); virtual void Unk_06(); virtual void Unk_07(); virtual void Unk_08();
    virtual void Unk_09(); virtual void Unk_0A(); virtual void Unk_0B(); virtual void Unk_0C();
    virtual void Unk_0D(); virtual void Unk_0E(); virtual void Unk_0F(); virtual void Unk_10();
    virtual void Unk_11(); virtual void Unk_12(); virtual void Unk_13(); virtual void Unk_14();
    virtual void Unk_15(); virtual void Unk_16(); virtual void Unk_17(); virtual void Unk_18();
    virtual void Unk_19(); virtual void Unk_1A(); virtual void Unk_1B(); virtual void Unk_1C();
    virtual void Unk_1D(); virtual void Unk_1E(); virtual void Unk_1F(); virtual void Unk_20();
    virtual void Unk_21(); virtual void Unk_22(); virtual void Unk_23(); virtual void Unk_24();
    virtual void Unk_25();
    virtual void Function130();  // 130
};

class QueuedTempEffect
{
public:
    void Function194c50();  // compared: 0x194c50

    std::uint8_t      pad00[0x18];
    TempEffectTarget* target;  // 18
};
