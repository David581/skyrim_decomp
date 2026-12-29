// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations through TESObjectARMO.h; the pinned image listing).
// Code origin: the compared body is adapted from the Fallout 4 decompilation; offsets, components and callees checked against the pinned image listing
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140330000_2_o2.cpp:299
// Adapted bodies: TESObjectARMO_27e620::CopyFromTemplate, from TESObjectARMO::CopyFromTemplate in momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140330000_2_o2.cpp (CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CopyFromTemplate: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESObjectARMO_27e620, Function27e540, a_src: GUESS(low); a view of the merged TESObjectARMO, and the callee name its own unit uses
#pragma once

#include "skyrim_shared/forms/TESObjectARMO.h"

// The merged TESObjectARMO declares neither of these two members.
class TESObjectARMO_27e620 : public TESObjectARMO
{
public:
    void CopyFromTemplate();  // compared: 0x27e620

    // Copies the armor addon list and the armor rating; callee at 0x27e540, declared only.
    void Function27e540(TESObjectARMO* a_src);
};
static_assert(sizeof(TESObjectARMO_27e620) == 0x228, "TESObjectARMO_27e620 size");
