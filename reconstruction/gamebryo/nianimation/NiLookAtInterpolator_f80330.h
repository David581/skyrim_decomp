// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with types, offsets and calls from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c30000_e_f4.cpp:139
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiLookAtInterpolator: CRASHLOGGER_PDB(59818@2026.10.24)
// Axis: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SetFlip, SetAxis, kFlip, kAxisMask, flags: GUESS(low)
// kX, kY, kZ: GUESS(low); X, Y and Z in the Fallout 4 decompilation
// lookAt, lookAtName, transformValue, interpolators: GUESS(low); m_pkLookAt, m_kLookAtName, m_kTransformValue and m_aspInterpolators in the Fallout 4 decompilation
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nianimation/NiInterpolator.h"
#include "gamebryo/nimain/NiPointer_ef9cc0.h"
#include "gamebryo/nimain/NiQuatTransform.h"

class NiAVObject;

class BSFixedString
{
public:
    BSFixedString() : data(nullptr) {}
    ~BSFixedString();

    const char* data;  // 00
};
static_assert(sizeof(BSFixedString) == 0x8, "BSFixedString size");

class NiLookAtInterpolator : public NiInterpolator
{
public:
    enum Axis
    {
        kX,
        kY,
        kZ
    };

    static constexpr std::uint16_t kFlip = 0x1;
    static constexpr std::uint16_t kAxisMask = 0x6;

    NiLookAtInterpolator(NiAVObject* a_lookAt, Axis a_axis, bool a_flip);  // compared: 0xf80330
    ~NiLookAtInterpolator() override;

    void SetFlip(bool a_flip)
    {
        if (a_flip) {
            flags |= kFlip;
        } else {
            flags &= ~kFlip;
        }
    }

    void SetAxis(Axis a_axis) { flags = static_cast<std::uint16_t>((flags & ~kAxisMask) | (a_axis << 1)); }

    std::uint16_t             flags;             // 18
    NiAVObject*               lookAt;            // 20
    BSFixedString             lookAtName;        // 28
    NiQuatTransform           transformValue;    // 30
    NiPointer<NiInterpolator> interpolators[3];  // 50
};
static_assert(offsetof(NiLookAtInterpolator, interpolators) == 0x50, "interpolators offset");
static_assert(sizeof(NiLookAtInterpolator) == 0x68, "NiLookAtInterpolator size");
