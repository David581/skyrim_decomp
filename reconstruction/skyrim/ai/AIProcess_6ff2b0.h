// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; written from the listing, with names from community declarations and the CrashLogger PDB as labelled
// AIProcess, high, HighProcessData, muzzleFlash, MuzzleFlash, Projectile, Actor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MemoryManager, MemoryManager::Allocate, MemoryManager::EnsureInit: CRASHLOGGER_PDB(59818@2026.10.24)
// AIProcess::CreateMuzzleFlash6ff2b0, MemoryManager::Instance369a810, g_memoryManager369a810, g_memoryManagerState369ac98, projectile, shooter, state, byteCount, alignment, alignedBlock, gap00, gap000, flashData: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Actor;
class Projectile;

class MemoryManager
{
public:
    // the heap singleton, set up on first use
    static MemoryManager* Instance369a810();

    void EnsureInit(std::uint32_t* state);
    void* Allocate(std::size_t byteCount, std::uint32_t alignment, bool alignedBlock);
};

extern MemoryManager g_memoryManager369a810;
extern std::uint32_t g_memoryManagerState369ac98;

inline MemoryManager* MemoryManager::Instance369a810()
{
    if (g_memoryManagerState369ac98 != 2) {
        g_memoryManager369a810.EnsureInit(&g_memoryManagerState369ac98);
    }
    return &g_memoryManager369a810;
}

class HighProcessData
{
public:
    class MuzzleFlash
    {
    public:
        static void* operator new(std::size_t byteCount)
        {
            return MemoryManager::Instance369a810()->Allocate(byteCount, 0, false);
        }

        MuzzleFlash(Projectile* projectile, Actor* shooter);

        std::uint8_t flashData[0x40];
    };
    static_assert(0x40 == sizeof(MuzzleFlash), "a muzzle flash record is 0x40 bytes");

    std::uint8_t gap000[0x3C8];
    // 0x3C8
    MuzzleFlash* muzzleFlash;
};

class AIProcess
{
public:
    // Guess: gives the high process a muzzle flash for the shot when it has none yet.
    void CreateMuzzleFlash6ff2b0(Projectile* projectile, Actor* shooter);

    std::uint8_t gap00[0x10];
    // 0x10
    HighProcessData* high;
};
static_assert(0x10 == offsetof(AIProcess, high), "high process data at 0x10");
