// Source exposure: mixed (the pinned image listing; CrashLogger PDB names labelled below; CommonLibSSE-NG declarations and sibling symbol-file names through ../../bscore/MemoryManager.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// Instance: SYMBOLS(fo4-pdb)
// BSMultiBound: CRASHLOGGER_PDB(59818@2026.10.24)
// Functionfcd820, unk00, unk08, unk10, unk18: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"

class BSMultiBound {
public:
    BSMultiBound();

    static void* operator new(std::size_t size)
    {
        return MemoryManager::Instance().Allocate(size, 0, false);
    }

    static BSMultiBound* Functionfcd820();

    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
};

static_assert(sizeof(BSMultiBound) == 0x20, "BSMultiBound size");
