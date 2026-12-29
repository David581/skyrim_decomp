// Source exposure: mixed (community declarations; permitted sibling game code; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the cited sibling body and corrected to the pinned image listing; declarations from labelled sources
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402e0000_a_f2.cpp:64
// BGSDebris, BGSDebrisData: from skyrim_shared/forms/BGSDebris_5e0220.h; BSTempEffectDebris: from skyrim_shared/tempeffects/BSTempEffectDebris_4aa490.h; labelled there
// BSTempEffectParticle, BSTempEffectParticle::Spawn: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the factory is declared
// BSRandom, BSRandom::Float: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the merged skyrim_shared/pathfinding/BSNavmesh_11e43d0.h has one of this name that takes the generator from an accessor
// RandomGenerator::GetRandomNumber: CRASHLOGGER_PDB(59818@2026.10.24)
// RandomGenerator, kAllNumbers: GUESS(low); the names the merged path-finding units use
// first, state, index, flag: GUESS(low); the members as the merged gamebryo/niparticle/BSPSysSubTexModifier_1003440.h declares them
// a_limit, a_min, a_max: GUESS(low)
// a_cell, a_flags, a_lifetime, a_modelName, a_position, a_rotation, a_scale, a_target: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiPoint3_f23b90.h"
#include "bscore/MemoryManager.h"
#include "skyrim_shared/forms/BGSDebris_5e0220.h"
#include "skyrim_shared/tempeffects/BSTempEffectDebris_4aa490.h"

class BSTempEffectParticle
{
public:
    // Starts a particle effect for a model at a place in a cell.
    static BSTempEffectParticle* Spawn(TESObjectCELL* a_cell, float a_lifetime, const char* a_modelName, const NiPoint3& a_rotation,
        const NiPoint3& a_position, float a_scale, std::uint32_t a_flags, NiAVObject* a_target);  // callee at 0x4ae870
};

// The random numbers of one generator.
class RandomGenerator
{
public:
    RandomGenerator();   // callee at 0xce4400
    ~RandomGenerator();

    // A random number up to the limit.
    std::uint32_t GetRandomNumber(std::uint32_t a_limit);  // callee at 0xce44e0

    std::uint32_t first;       // 000
    std::uint32_t state[624];  // 004
    std::uint32_t index;       // 9C4
    bool          flag;        // 9C8
};

namespace BSRandom
{
    // How many different numbers the generator can give.
    constexpr float kAllNumbers = 4294967296.0f;

    // A random number between two bounds.
    inline float Float(float a_min, float a_max)
    {
        static RandomGenerator generator;
        const std::uint32_t    number = generator.GetRandomNumber(0xFFFFFFFF);
        return number / kAllNumbers * (a_max - a_min) + a_min;
    }
}
