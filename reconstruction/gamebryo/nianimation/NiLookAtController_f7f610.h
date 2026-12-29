// Source exposure: mixed (the pinned image listing; community headers; Fallout: New Vegas sibling source).
// Code origin: adapted
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiLookAtController: EXE_RTTI
// Update: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// GetFlip, GetAxis, m_pkLookAt: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// lookAtFlags: GUESS(low)
// g_identity20ced98, g_unitY20ced58, g_unitZ20ced68: GUESS(low)
// NiPoint3, NiMatrix3, NiTransform, NiAVObject, NiNode, NiTimeController: from gamebryo/nimain/NiAVObject_f23b90.h, labelled there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c30000_d_f2.cpp:193 resembles NiLookAtController::GetFlip (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00a60000_o2.cpp:2662 resembles operator* (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:14731 resembles operator* (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// a_data: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// Similar short helper: powerof3/CommonLibSSE@654e55f src/RE/N/NiPoint3.cpp:147 resembles operator- (found by the similarity check after the draft; nothing was adapted from it)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1408d0000_a_f2_mnipoint3.cpp:20 resembles operator- (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../nimain/NiAVObject_f23b90.h"

// Turns its target so that it faces another object.
class NiLookAtController : public NiTimeController
{
public:
    void Update(NiUpdateData& a_data) override;  // 27, compared: 0xf7f610

    // Whether the facing direction is reversed.
    bool GetFlip() const { return (lookAtFlags & 1) != 0; }
    // Which column of the rotation points at the other object.
    unsigned short GetAxis() const { return (lookAtFlags >> 1) & 3; }

    std::uint16_t lookAtFlags;  // 48
    NiAVObject* m_pkLookAt;     // 50
};
static_assert(offsetof(NiLookAtController, m_pkLookAt) == 0x50, "NiLookAtController::m_pkLookAt offset");

extern const NiMatrix3 g_identity20ced98;  // data at 0x20ced98
extern const NiPoint3 g_unitY20ced58;      // data at 0x20ced58
extern const NiPoint3 g_unitZ20ced68;      // data at 0x20ced68
