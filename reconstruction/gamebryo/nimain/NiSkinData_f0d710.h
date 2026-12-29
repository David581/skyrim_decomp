// Source exposure: mixed (the pinned image listing; community declarations; bodies of the public sibling decompilation fnv_decomp read).
// Code origin: adapted from the sibling body cited in the .cpp and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiSkinData, NiStream, NiBinaryStream, NiTransform, NiBound, NiMatrix3, NiPoint3: from the included headers, labelled there
// sprintf_s: CRASHLOGGER_PDB(59818@2026.10.24)
// NiSkinData::BoneData::BoneData, CompareNoCase, a_left, a_right, a_buffer, a_size, a_format: GUESS(low)
// g_zeroPoint331c458, g_exemptFile1a4c518, g_oldSkinNamed1a4c538, g_oldSkin1a4c578, g_oldVersion1a4c5b0, g_messageHandler20d91c0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiSkinData_f0db80.h"
#include "gamebryo/nimain/NiStream_f06bd0.h"

extern const NiPoint3 g_zeroPoint331c458;  // data at 0x331c458

// No weights yet; the transform turns nothing and has no size, and the bound is an empty sphere.
inline NiSkinData::BoneData::BoneData() :
    bound(g_zeroPoint331c458, 0.0f),
    boneVertData(nullptr),
    verts(0)
{
    skinToBone.scale = 0.0f;
    skinToBone.rotate = NiMatrix3::kIdentityMatrix;
    skinToBone.translate = g_zeroPoint331c458;
}

int CompareNoCase(const char* a_left, const char* a_right);  // callee at 0xeacd90
extern "C" int sprintf_s(char* a_buffer, std::size_t a_size, const char* a_format, ...);  // callee at 0x118990

extern const char g_exemptFile1a4c518[];      // data at 0x1a4c518
extern const char g_oldSkinNamed1a4c538[];   // data at 0x1a4c538
extern const char g_oldSkin1a4c578[];        // data at 0x1a4c578
extern const char g_oldVersion1a4c5b0[];     // data at 0x1a4c5b0
extern int (*g_messageHandler20d91c0)(const char*, const char*, std::uint32_t);  // data at 0x20d91c0
