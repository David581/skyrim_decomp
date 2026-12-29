// Source exposure: mixed (the pinned image listing; community headers; the Fallout 4 decompilation, momusdigital/f4_decomp, CC0-1.0).
// Code origin: adapted from the Fallout 4 decompilation and checked against the pinned image listing; the stage layout follows the CommonLibSSE-NG declarations
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140139e60.cpp:45
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSDestructibleObjectForm, DestructibleObjectStage, BGSExplosion, BGSDebris, TESModelTextureSwap: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// modelDamageStage, healthPercentage, flags, selfDamagePerSecond, explosion, debris, debrisCount, replacementModel: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSDestructibleObjectForm::AllocateStages: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// DestructibleObjectStage::DestructibleObjectStage, DestructibleObjectStage::operator new, a_size, a_count: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"

class BGSDebris;
class BGSExplosion;
class TESModelTextureSwap;

// One damage stage of an object that can be destroyed; a new one is empty.
struct DestructibleObjectStage
{
    DestructibleObjectStage()
        : modelDamageStage(0),
          healthPercentage(0),
          flags(0),
          selfDamagePerSecond(0),
          explosion(nullptr),
          debris(nullptr),
          debrisCount(0),
          replacementModel(nullptr)
    {
    }

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    std::int8_t          modelDamageStage;     // 00
    std::int8_t          healthPercentage;     // 01
    std::uint8_t         flags;                // 02
    std::uint32_t        selfDamagePerSecond;  // 04
    BGSExplosion*        explosion;            // 08
    BGSDebris*           debris;               // 10
    std::uint32_t        debrisCount;          // 18
    TESModelTextureSwap* replacementModel;     // 20
};
static_assert(sizeof(DestructibleObjectStage) == 0x28, "DestructibleObjectStage size");

class BGSDestructibleObjectForm
{
public:
    DestructibleObjectStage** AllocateStages(std::uint8_t a_count);  // compared: 0x1d2fc0
};
