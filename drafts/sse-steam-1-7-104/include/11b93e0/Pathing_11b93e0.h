// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSPathBuilder, BSPathBuilder::BSPathBuilder, BSPathBuilder::~BSPathBuilder, BSPathBuilder::RebuildDetailedPath: CRASHLOGGER_PDB(59818@2026.10.24)
// Pathing, Pathing::Function11b93e0, unk00, unk08, unk10, unk18, unk20, pad21: GUESS(low)
#pragma once

#include <cstdint>

#include "../../../../reconstruction/bscore/AutoMemContext.h"

class BSPathBuilder
{
public:
    BSPathBuilder();
    ~BSPathBuilder();

    std::uint32_t RebuildDetailedPath(std::uint32_t a_flags);

    void* unk00;
    void* unk08;
    void* unk10;
    void* unk18;
    bool unk20;
    std::uint8_t pad21[0x7];
};
static_assert(sizeof(BSPathBuilder) == 0x28, "path builder object size");

class Pathing
{
public:
    // Rebuilds a detailed path with a temporary path builder under the pathing allocation context.
    std::uint32_t Function11b93e0(void* a_start, void* a_goal, std::uint32_t a_flags);  // compared: 0x11b93e0
};
