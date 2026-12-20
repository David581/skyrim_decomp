// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSAIWorldLocationRefRadius: EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24)
// BGSAIWorldLocationRefRadius::hRef: SYMBOLS(fo4-pdb); the member name, as in the merged unit BGSAIWorldLocationRefRadius_4483c0.h
// BGSAIWorldLocationRefRadius::SaveGame, BGSAIWorldLocationRefRadius::unk00, BGSAIWorldLocationRefRadius::unk0C, BGSAIWorldLocationRefRadius::unk10, BGSAIWorldLocationRefRadius::unk14, BGSAIWorldLocationRefRadius::unk18, a_buffer: GUESS(low); SaveGame is virtual slot 0x14, declared here as a plain member, as the merged unit BGSAIWorldLocationInteriorCell_4493e0.h names its own save; the three values after the handle are written as 4 bytes each, their types are not known
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/saveload/BGSSaveGameBuffer_17ad80.h"

class BGSAIWorldLocationRefRadius
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer);

    std::uint8_t    unk00[0x8];  // 00
    ObjectRefHandle hRef;        // 08
    std::uint32_t   unk0C;       // 0C
    std::uint32_t   unk10;       // 10
    std::uint32_t   unk14;       // 14
    bool            unk18;       // 18
};
static_assert(offsetof(BGSAIWorldLocationRefRadius, unk18) == 0x18, "BGSAIWorldLocationRefRadius::unk18 offset");
