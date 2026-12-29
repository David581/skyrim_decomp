// Source exposure: mixed (community headers; the public Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, later revised after the Fallout 4 method; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3e35f0 TESRace::GetModelLength
// CI hash: 0x3e35f0 ?GetModelLength@TESRace@@QEBAIW4SEX@@@Z
// Adapted bodies: GetModelLength, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405f0000_e_o2.cpp (CC0-1.0)
#include "TESRace_3e35f0.h"

// The length of the skeleton model path used for the given sex.
std::uint32_t TESRace::GetModelLength(SEX a_sex) const
{
    return GetPathLength(GetSkeletonModel(a_sex));
}
