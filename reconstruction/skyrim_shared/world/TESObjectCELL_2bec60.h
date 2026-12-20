// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; declarations as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectCELL::GetRegionList: CRASHLOGGER_PDB(59818@2026.10.24)
// TESRegionList, ExtraDataList: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectCELL::cellFlags, TESObjectCELL::extraList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MemMgrGuard_369ac98, MemMgrInst_369a810, MemMgrEnsure_cde810, MemMgrAlloc_cde250: GUESS(low); the memory manager singleton guard, instance, init and allocation callees, named by address, as in the shared audio/BGSMusicTrack_326df0.h
// g_threadMarker_tls_0x768: GUESS(low); the per-thread marker of the shared sky/Sun_41ad30.h, at offset 0x768 of the thread block
// unk042, unk044, Function16f540, Function16e3f0, RegionList2550a0, Function2550a0: GUESS(low) STANDIN
// ThreadMarkerGuard: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

extern __declspec(thread) std::uint32_t g_threadMarker_tls_0x768;

extern "C" {
    extern std::uint32_t MemMgrGuard_369ac98;
    extern std::uint8_t MemMgrInst_369a810[1];
}

void MemMgrEnsure_cde810(void* self, std::uint32_t* state);
void* MemMgrAlloc_cde250(void* self, std::size_t size, std::uint32_t align, bool alignReq);

class TESRegionList;

// Saves the reference-list thread marker and installs a new value for the scope.
class ThreadMarkerGuard
{
public:
    explicit ThreadMarkerGuard(std::uint32_t a_value) : saved(g_threadMarker_tls_0x768)
    {
        g_threadMarker_tls_0x768 = a_value;
    }

    ~ThreadMarkerGuard() { g_threadMarker_tls_0x768 = saved; }

    std::uint32_t saved;
};

// The cell's region list.
class TESRegionList
{
public:
    std::uint8_t unk00[0x20];  // 00
};

// The region-list object the cell builds on demand; allocated through the memory manager.
class RegionList2550a0 : public TESRegionList
{
public:
    explicit RegionList2550a0(bool a_flag);

    // New region lists come from the game's memory manager rather than the C++ heap.
    static void* operator new(std::size_t size)
    {
        if (MemMgrGuard_369ac98 != 2u) {
            MemMgrEnsure_cde810(MemMgrInst_369a810, &MemMgrGuard_369ac98);
        }
        return MemMgrAlloc_cde250(MemMgrInst_369a810, size, 0u, false);
    }
};

class ExtraDataList
{
public:
    TESRegionList* Function16f540();
    void           Function16e3f0(TESRegionList* a_list);

    std::uint8_t unk00[0x18];  // 00
};

class TESObjectCELL
{
public:
    TESRegionList* GetRegionList(bool a_create);

    std::uint8_t  unk00[0x40];   // 00
    std::uint16_t cellFlags;     // 40
    std::uint16_t unk042;        // 42
    std::uint8_t  unk044[0x04];  // 44
    ExtraDataList extraList;     // 48
};
