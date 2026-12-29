// Source exposure: mixed (the pinned image listing; the image's run-time type information; CrashLogger PDB names; names from the private Fallout 4 sibling and CommonLibSSE-NG declarations as in the merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSZoneTargetListener: EXE_RTTI STANDIN; declared again because the merged BGSZoneTargetListener_3f7090.h and BGSZoneTargetListener_3f7890.h have the destructor only
// ZoneEntry: EXE_RTTI STANDIN; declared again because the merged ones leave out the last member and the constructor
// ZoneEntry::ZoneEntry: CRASHLOGGER_PDB(59818@2026.10.24)
// pZones: GUESS(medium); as in the merged BGSZoneTargetListener_3f7090.h
// CreateZone, targets, a_key, a_context, a_size, a_memory: GUESS(low)
// MemoryManager, bhkTTNode, BSPointerHandle, TESObjectREFR: from bscore/MemoryManager.h and unmapped/support/TargetEntry_3f6c90.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"
#include "../../unmapped/support/TargetEntry_3f6c90.h"

// One zone and the list of what is in it.
class ZoneEntry : public bhkTTNode<BSPointerHandle<TESObjectREFR>>
{
public:
    // Starts with an empty list. The merged Obj3f6d00::Derived::Derived compares it out of line.
    ZoneEntry(const BSPointerHandle<TESObjectREFR>& a_key, void* a_context) :
        bhkTTNode(a_key, a_context),
        targets(nullptr)
    {
    }
    ~ZoneEntry() override;  // 00

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }
    static void  operator delete(void* a_memory);

    void* targets;  // 28, a linked list; its element is not modelled
};
static_assert(sizeof(ZoneEntry) == 0x30, "ZoneEntry size");

class BGSZoneTargetListener
{
public:
    virtual ~BGSZoneTargetListener();                                                             // 00
    virtual ZoneEntry* CreateZone(const BSPointerHandle<TESObjectREFR>& a_key, void* a_context);  // 01, compared: 0x3f7b30

    ZoneEntry* pZones;  // 08
};
static_assert(sizeof(BGSZoneTargetListener) == 0x10, "BGSZoneTargetListener size");
