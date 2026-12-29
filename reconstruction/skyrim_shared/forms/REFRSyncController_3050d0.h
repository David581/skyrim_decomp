// Source exposure: mixed (the executable's run-time type information; community declarations; the pinned image listing; sibling decompilation code and sibling symbol names through AutoMemContext.h and MemoryManager.h).
// Code origin: written from the pinned image listing, after the merged twin 0xfa25c0 (reconstruction/gamebryo/niparticle/NiPSysUpdateCtlr_fa25c0.cpp).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140480000_7_f4.cpp:115 resembles REFRSyncController::CreateClone (found by the origin check after the unit was written; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140480000_7_f4.cpp:93 resembles REFRSyncController::operatornew (found by the origin check after the unit was written; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140480000_7_f4.cpp:99 resembles REFRSyncController::CopyMembers (found by the origin check after the unit was written; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFRSync::REFRSyncController, NiTimeController: EXE_RTTI STANDIN; a view with the constructor that the merged REFRSyncController_305930.h does not have
// CreateClone, CopyMembers, NiCloningProcess, NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// flags, frequency, phase, loKeyTime, hiKeyTime, startTime, lastTime, weightedLastTime, scaledTime, target, next, NiObjectNET: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk48, unk50, unk58, unk60, unk84, unk90, NiPoint3::x, NiPoint3::y, NiPoint3::z, a_dest, a_cloning, a_size, kCloneContext: GUESS(low)
// AutoMemContext::AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); through reconstruction/bscore/AutoMemContext.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"

class NiObjectNET;

struct NiPoint3
{
    NiPoint3() : x(0.0f), y(0.0f), z(0.0f) {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

class NiTimeController : public NiObject
{
public:
    NiTimeController();  // callee at 0xef8230

    // Copies this object's members into a clone.
    void CopyMembers(NiTimeController* a_dest, NiCloningProcess& a_cloning);  // callee at 0xef7cf0

    std::uint16_t     flags;             // 10
    float             frequency;         // 14
    float             phase;             // 18
    float             loKeyTime;         // 1C
    float             hiKeyTime;         // 20
    float             startTime;         // 24
    float             lastTime;          // 28
    float             weightedLastTime;  // 2C
    float             scaledTime;        // 30
    NiObjectNET*      target;            // 38
    NiTimeController* next;              // 40
};
static_assert(sizeof(NiTimeController) == 0x48, "NiTimeController size");

namespace TESObjectREFRSync
{
    class REFRSyncController : public NiTimeController
    {
    public:
        // The memory context under which clones are made and filled.
        static constexpr std::uint32_t kCloneContext = 0x3F;

        static void* operator new(std::size_t a_size)
        {
            return MemoryManager::Instance().Allocate(a_size, 0, false);
        }

        REFRSyncController() : unk48(nullptr), unk50(nullptr), unk58(nullptr) {}

        // Copies only what the base class keeps, under the same memory context.
        void CopyMembers(REFRSyncController* a_dest, NiCloningProcess& a_cloning)
        {
            AutoMemContext context(kCloneContext);
            NiTimeController::CopyMembers(a_dest, a_cloning);
        }

        NiObject* CreateClone(NiCloningProcess& a_cloning) override;

        void*        unk48;        // 48
        void*        unk50;        // 50
        void*        unk58;        // 58
        std::uint8_t unk60[0x24];  // 60
        NiPoint3     unk84;        // 84
        std::uint8_t unk90[0x8];   // 90
    };
    static_assert(offsetof(REFRSyncController, unk84) == 0x84, "point offset");
    static_assert(sizeof(REFRSyncController) == 0x98, "the allocation size of a clone");
}
