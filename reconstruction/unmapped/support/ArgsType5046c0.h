// Source exposure: mixed (community and sibling declarations through the included headers; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the merged unmapped/support/ArgsType510210 to the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ArgsType5046c0, pNode, iCellX, iCellY: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the ArgsType of BGSBtoDB there
// Function51caf0, Function51cb20, a_buffer, a_size, a_world, a_node, a_cellX, a_cellY, kMaxPath, kTextureMode, diffuse, normal, path: GUESS(low); as in ArgsType510210.h
// TerrainNode510210, TextureEntryHolder_fd6990, RequestTexture, TESForm: from ArgsType510210.h, labelled there
#pragma once

#include "ArgsType510210.h"

// Write the path of a texture that the distant objects of a world space share.
void Function51caf0(char* a_buffer, std::uint32_t a_size, const char* a_world);  // callee at 0x51caf0
void Function51cb20(char* a_buffer, std::uint32_t a_size, const char* a_world);  // callee at 0x51cb20

// What the loader of the distant objects of one square needs, with the two textures that are asked for at once.
class ArgsType5046c0
{
public:
    static constexpr std::uint32_t kMaxPath = 260;
    static constexpr std::int32_t  kTextureMode = 3;

    ArgsType5046c0(TerrainNode510210* a_node, std::int16_t a_cellX, std::int16_t a_cellY);  // compared: 0x5046c0

    TerrainNode510210*        pNode;    // 00
    std::int32_t              iCellX;   // 08
    std::int32_t              iCellY;   // 0C
    TextureEntryHolder_fd6990 diffuse;  // 10
    TextureEntryHolder_fd6990 normal;   // 18
};
static_assert(offsetof(ArgsType5046c0, diffuse) == 0x10, "diffuse offset");
static_assert(sizeof(ArgsType5046c0) == 0x20, "ArgsType5046c0 size");
