// Source exposure: mixed (community headers; sibling game-code names and bodies, 2013 map names and CrashLogger PDB names through the included merged headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the array and the allocation scope are the merged ones.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiStream, NiBinaryStream: from gamebryo/nimain/NiTextKeyExtraData_f88c90.h; hkQsTransform: from bshavok/hkQsTransform.h; BSTArray: from bscore/BSTArray_ce0a20.h; AutoMemContext: from bscore/AutoMemContext.h; labelled there
// PoseTransforms_10c2d50, LoadBinary, transforms, LoadTransform1094f30, ReadWord, kPoseMemoryContext, a_stream, a_transform, a_word, elementSize, in: GUESS(low); the save function of the same array is bshavok/PoseTransforms_10c2e60.cpp
#pragma once

#include <cstdint>

#include "../bscore/AutoMemContext.h"
#include "../bscore/BSTArray_ce0a20.h"
#include "hkQsTransform.h"
#include "../gamebryo/nimain/NiTextKeyExtraData_f88c90.h"

// The allocation context the poses are loaded in.
constexpr std::uint32_t kPoseMemoryContext = 0x36;

// Reads one transform from the load stream.
void LoadTransform1094f30(NiStream& a_stream, hkQsTransform& a_transform);  // callee at 0x1094f30

// Reads one 32-bit number and moves the position on.
inline void ReadWord(NiStream& a_stream, std::uint32_t& a_word)
{
    NiBinaryStream* const in = a_stream.inputStream;
    std::uint32_t         elementSize = sizeof(a_word);
    in->streamPos += in->readFn(in, &a_word, sizeof(a_word), &elementSize, 1);
}

// The bone transforms of one ragdoll pose.
class PoseTransforms_10c2d50
{
public:
    void LoadBinary(NiStream& a_stream);  // compared: 0x10c2d50

    BSTArray<hkQsTransform, BSTArrayHeapAllocator> transforms;  // 00
};
static_assert(sizeof(PoseTransforms_10c2d50) == 0x18, "PoseTransforms_10c2d50 size");
