// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing; names and layout as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MagicTarget, ActiveEffect, GetActiveEffectList, flags: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function5d1390, EffectNode5d1390, Function5bb3b0, unk00, unk01 to unk06, kDispelledBit: GUESS(low)
// Adapted bodies: none
// Resembles CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTList.h:232, for the empty list test in the walk (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
#pragma once

#include <cstdint>

class ActiveEffect
{
public:
    void Function5bb3b0(bool state);

    std::uint8_t  unk00[0x7C];
    std::uint32_t flags;
};

struct EffectNode5d1390
{
    ActiveEffect*     item;
    EffectNode5d1390* next;
};

class MagicTarget
{
public:
    virtual ~MagicTarget();
    virtual void unk01();
    virtual void unk02();
    virtual void unk03();
    virtual void unk04();
    virtual void unk05();
    virtual void unk06();
    virtual EffectNode5d1390* GetActiveEffectList() = 0;

    // Marks every active effect as dispelled when asked to, then runs the effect's own dispel step.
    void Function5d1390(bool markDispelled);
};
