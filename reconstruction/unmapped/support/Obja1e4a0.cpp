// Source exposure: mixed (community declarations; the Fallout 4 sibling f4_decomp; the pinned image listing).
// Code origin: reworked from the unit of the same file in pull request #2360 of this project, which was reconstructed from the pinned image listing; the handle on the stack is adapted from the Fallout 4 decompilation
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa1e4a0 Obja1e4a0::PauseSoundCategory
// CI hash: 0xa1e4a0 ?PauseSoundCategory@Obja1e4a0@@SAXPEAVIVirtualMachine@@IPEAVBGSSoundCategory@@@Z
// Adapted bodies: Obja1e4a0::PauseSoundCategory, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1413b0000_7_o2.cpp:763 (CC0-1.0)
#include "Obja1e4a0.h"

// The script function that pauses every sound of a category.
void Obja1e4a0::PauseSoundCategory(IVirtualMachine*, VMStackID, BGSSoundCategory* a_category)
{
    SoundCategoryHandle handle(a_category);
    handle.Pause_cd48f0(0);
}
