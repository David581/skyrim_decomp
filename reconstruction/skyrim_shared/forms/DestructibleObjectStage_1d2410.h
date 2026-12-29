// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; sibling symbol names through MemoryManager.h).
// Code origin: written from the pinned image listing, after the merged twin 0x499ac0 (reconstruction/skyrim/ai/TESPackage_499ac0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// DestructibleObjectStage_1d2410: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); a view of DestructibleObjectStage, whose merged declaration keeps most members as raw storage and gives the model another type
// modelDamageStage, healthPercentage, flags, selfDamagePerSecond, explosion, debris, debrisCount, replacementModel, BGSExplosion, BGSDebris: CRASHLOGGER_PDB(59818@2026.10.24)
// TESModelTextureSwap: EXE_RTTI STANDIN; a view that takes its memory from the engine heap, which the merged declaration does not say
// model, textures, addons, numTextures, numAddons, alternateTextures, numAlternateTextures, AlternateTexture: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the first five belong to its base class TESModel, the model is a fixed string there and the textures are resource IDs
// DestructibleObjectStage_1d2410::CreateReplacementModel, unk03, unk1C, a_size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"

class BGSExplosion;
class BGSDebris;
struct AlternateTexture;

class TESModelTextureSwap
{
public:
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    TESModelTextureSwap();  // callee at 0x1ecce0
    virtual ~TESModelTextureSwap();

    const char*       model;                 // 08
    void*             textures;              // 10
    std::uint32_t*    addons;                // 18
    std::uint16_t     numTextures;           // 20
    std::uint16_t     numAddons;             // 22
    AlternateTexture* alternateTextures;     // 28
    std::uint32_t     numAlternateTextures;  // 30
};
static_assert(sizeof(TESModelTextureSwap) == 0x38, "TESModelTextureSwap size");

struct DestructibleObjectStage_1d2410
{
    void CreateReplacementModel();

    std::uint8_t         modelDamageStage;     // 00
    std::uint8_t         healthPercentage;     // 01
    std::uint8_t         flags;                // 02
    std::uint8_t         unk03;                // 03
    std::uint32_t        selfDamagePerSecond;  // 04
    BGSExplosion*        explosion;            // 08
    BGSDebris*           debris;               // 10
    std::uint32_t        debrisCount;          // 18
    std::uint32_t        unk1C;                // 1C
    TESModelTextureSwap* replacementModel;     // 20
};
static_assert(sizeof(DestructibleObjectStage_1d2410) == 0x28, "stage size");
