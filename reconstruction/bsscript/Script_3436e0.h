// Source exposure: mixed (community declarations; CrashLogger PDB names; permitted sibling game code; the pinned image listing).
// Code origin: adapted from the cited sibling bodies; declarations from labelled sources and the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesscript.cpp:698
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesscript.cpp:213
// Script::MakeLocals, ScriptLocals::ScriptLocals: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); bodies adapted, names not taken from it
// Script: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ScriptLocals, ScriptLocals::masterScript, ScriptLocals::localList: CRASHLOGGER_PDB(59818@2026.10.24)
// MemoryManager, AutoMemContext: see the shared headers they come from
// Script::MakeLocals, Script::BuildLocalList, LocalVariableList3436e0, kScriptLocalsMemContext, unk08, unk10, unk20, bytes: GUESS(low)
// 0x3436e0 Script::MakeLocals
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "../bscore/AutoMemContext.h"
#include "../bscore/MemoryManager.h"

struct LocalVariableList3436e0;
class Script;

class ScriptLocals
{
public:
    static void* operator new(std::size_t bytes) { return MemoryManager::Instance().Allocate(bytes, 0, false); }

    // Clears the whole object, then the first and the last field again, as the sibling constructor does.
    ScriptLocals()
    {
        std::memset(this, 0, sizeof(ScriptLocals));
        masterScript = nullptr;
        unk20 = 0;
    }

    Script* masterScript;
    std::uint64_t unk08;
    void* unk10;
    // 18
    LocalVariableList3436e0* localList;
    std::uint64_t unk20;
};
static_assert(sizeof(ScriptLocals) == 0x28, "script locals size");

// Allocation context of script data.
constexpr std::uint32_t kScriptLocalsMemContext = 0x16;

class Script
{
public:
    LocalVariableList3436e0* BuildLocalList();
    ScriptLocals* MakeLocals();  // compared: 0x3436e0
};
