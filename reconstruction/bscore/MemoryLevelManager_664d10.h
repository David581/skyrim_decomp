// Source exposure: mixed (sibling sources; CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: the body of 0x664d10 is adapted from the Fallout 4 decompilation cited below; calls, globals and offsets follow the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: MemoryLevelManager::HasMemoryToFree from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d50000_4_o2.cpp (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d50000_4_o2.cpp:301
// MemoryLevelManager: CRASHLOGGER_PDB(59818@2026.10.24)
// MemoryLevelManager::HasMemoryToFree: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GarbageCollector, TES: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetPendingCount_eec890, HasNonePending_eec870, GarbageCollector::HasWork_64f140, TES::HasWork_1a1c90, IOManager_664d10, IOManager_664d10::hasWork, unk00, g_garbageCollector219e5d0, g_tes32303b8, g_ioManager219e5e8: GUESS(low)
// a_inIdle: GUESS(low)
// unk00, unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk40, unk48, unk50, unk58, unk60, unk68, unk70, unk78, unk80, unk88, unk90, unk98, unkA0, unkA8, unkB0: GUESS(low); unknown fields, named by their offsets
#pragma once

#include <cstddef>
#include <cstdint>

class GarbageCollector
{
public:
    bool HasWork_64f140();  // callee at 0x64f140
};

class TES
{
public:
    bool HasWork_1a1c90();  // callee at 0x1a1c90
};

class IOManager_664d10
{
public:
    std::uint64_t unk00;    // 00
    std::uint64_t unk08;    // 08
    std::uint64_t unk10;    // 10
    std::uint64_t unk18;    // 18
    std::uint64_t unk20;    // 20
    std::uint64_t unk28;    // 28
    std::uint64_t unk30;    // 30
    std::uint64_t unk38;    // 38
    std::uint64_t unk40;    // 40
    std::uint64_t unk48;    // 48
    std::uint64_t unk50;    // 50
    std::uint64_t unk58;    // 58
    std::uint64_t unk60;    // 60
    std::uint64_t unk68;    // 68
    std::uint64_t unk70;    // 70
    std::uint64_t unk78;    // 78
    std::uint64_t unk80;    // 80
    std::uint64_t unk88;    // 88
    std::uint64_t unk90;    // 90
    std::uint64_t unk98;    // 98
    std::uint64_t unkA0;    // A0
    std::uint64_t unkA8;    // A8
    std::uint64_t unkB0;    // B0
    bool          hasWork;  // B8
};
static_assert(offsetof(IOManager_664d10, hasWork) == 0xB8, "IOManager_664d10::hasWork offset");

extern GarbageCollector* g_garbageCollector219e5d0;
extern TES*              g_tes32303b8;
extern IOManager_664d10* g_ioManager219e5e8;

std::uint32_t GetPendingCount_eec890();  // callee at 0xeec890; both read the same 16-bit counter
bool          HasNonePending_eec870();   // callee at 0xeec870

class MemoryLevelManager
{
public:
    bool HasMemoryToFree(bool a_inIdle) const;  // compared: 0x664d10
};
