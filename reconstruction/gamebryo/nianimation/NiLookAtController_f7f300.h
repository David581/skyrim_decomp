// Source exposure: mixed (pinned image and cited public declarations; CommonLibSSE-NG declarations; sibling source).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf7f300 NiLookAtController::Functionf7f300
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// NiTimeController, NiLookAtController, NiObject, NiCloningProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiTimeController::CopyMembers: GUESS(low); direct base call observed at 0xEF7CF0
// lookAtFlags, lookAt, Functionf7f300: GUESS(low)
// GetFlip, GetAxis, SetFlip, SetAxis, a_flip, a_axis, kFlip, kAxisMask: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c30000_d_f2.cpp:193 resembles GetFlip (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstdint>

class NiCloningProcess;
class NiObject
{
public:
    virtual ~NiObject();
};

class NiTimeController : public NiObject
{
public:
    void CopyMembers(NiTimeController* a_dest, NiCloningProcess& a_cloning);  // observed call target 0xEF7CF0

    std::uint8_t unk08[0x40];
};

class NiLookAtController : public NiTimeController
{
public:
    void Functionf7f300(NiLookAtController* a_dest, NiCloningProcess& a_cloning);

    bool GetFlip() const { return (lookAtFlags & kFlip) != 0; }
    std::uint16_t GetAxis() const { return lookAtFlags & kAxisMask; }

    void SetFlip(bool a_flip)
    {
        if (a_flip) {
            lookAtFlags |= kFlip;
        } else {
            lookAtFlags &= ~kFlip;
        }
    }

    void SetAxis(std::uint16_t a_axis) { lookAtFlags = static_cast<std::uint16_t>((lookAtFlags & ~kAxisMask) | a_axis); }

    static constexpr std::uint16_t kFlip = 0x1;
    static constexpr std::uint16_t kAxisMask = 0x6;

    std::uint16_t lookAtFlags;  // 48
    std::uint16_t unk4A;
    std::uint32_t unk4C;
    NiObject* lookAt;  // 50
};
