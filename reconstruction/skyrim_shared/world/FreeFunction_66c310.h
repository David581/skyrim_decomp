// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the public Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; the return value and the queue call read from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d60000_3_o2.cpp:422
// Adapted bodies: QueueForReleaseVisitor66c310, from the unnamed counterpart in momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d60000_3_o2.cpp:422 (CC0-1.0)
// VisitResult66c310, VisitResult66c310::kContinue, VisitResult66c310::kStop, VisitResult66c310::kSkipChildren, QueueForReleaseVisitor66c310, a_object: GUESS(low)
#pragma once

#include <cstdint>

#include "skyrim_shared/world/TESObjectCELL_2be380.h"

// What a scene graph visitor tells the walk at 0x3057a0 to do next.
enum class VisitResult66c310 : std::uint32_t
{
    kContinue = 0,
    kStop = 1,
    kSkipChildren = 2,
};

VisitResult66c310 QueueForReleaseVisitor66c310(NiRefObject* a_object);  // compared: 0x66c310
