// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; the merged unit gamebryo/nimain/BSPortal_213170.h, which cites community headers and momusdigital/f3_decomp@f5bac1b5).
// Code origin: original reconstruction from the pinned image listing; the value types, BSOcclusionPlane and the allocation are those of the merged unit gamebryo/nimain/BSPortal_213170.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSPrimitivePlane: EXE_RTTI
// BGSPrimitivePlane::Func5_1401C1420: CRASHLOGGER_PDB(59818@2026.10.24)
// kOcclusionContext: GUESS(low)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/bsshaderlightingproperty.cpp:30 resembles operator new (operatornew in the origin check) (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/distantlodshaderproperty.cpp:2383 resembles operator new (operatornew in the origin check) (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/BSPortal_213170.h"

// A rectangle; its bounds hold the width in x and the height in z.
class BGSPrimitivePlane : public BGSPrimitive
{
public:
    // The allocation context the function works in.
    static constexpr std::uint32_t kOcclusionContext = 31;

    BSOcclusionPlane* Func5_1401C1420();  // compared: 0x2130a0
};
