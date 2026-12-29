// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with types, offsets and calls from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c60000_d_o2.cpp:1587
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00560000_o2_3.cpp:100 (similar body: NiMax)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1406d46e0.cpp:653 (similar body: NiMax)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00560000_o2_3.cpp:95 (similar body: NiMin)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14080ec30.cpp:145 (similar body: NiMin)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/dynamics/world/hkpworld.cpp:7356 (similar body: NiMax; found by the origin check after drafting; not opened while drafting; nothing was adapted from it)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/collide/shape/convex/box/hkpboxshape.cpp:33 (similar body: NiMin; found by the origin check after drafting; not opened while drafting; nothing was adapted from it)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiParticleSystem, NiPSysData, NiParticlesData, NiParticleInfo, NiPSysModifier: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in NiParticleSystem_f98fe0.h with their members, labelled there
// NiPSysColorModifier, NiColorData: CRASHLOGGER_PDB(59818@2026.10.24)
// NiColorKey: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); a partial view with the members used here
// Update, GenInterp, KeyType, colorData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiMax, NiMin, loKeyTime, hiKeyTime: GUESS(low)
// numKeys, keys, type, keySize: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); members of NiColorData there
#pragma once

#include "NiParticleSystem_f98fe0.h"

class NiColorKey;

// The larger and the smaller of two values.
template <class T>
inline T NiMax(T a_left, T a_right)
{
    return a_left > a_right ? a_left : a_right;
}

template <class T>
inline T NiMin(T a_left, T a_right)
{
    return a_left < a_right ? a_left : a_right;
}

enum class KeyType : std::uint32_t
{
};

class NiColorData : public NiObject
{
public:
    std::uint32_t numKeys;  // 10
    NiColorKey*   keys;     // 18
    KeyType       type;     // 20
    std::uint8_t  keySize;  // 24
};
static_assert(sizeof(NiColorData) == 0x28, "NiColorData size");

class NiColorKey
{
public:
    static NiColorA GenInterp(float a_time, const NiColorKey* a_keys, KeyType a_type, std::uint32_t a_numKeys, std::uint32_t& a_lastIndex, std::uint8_t a_keySize);
};

class NiPSysColorModifier : public NiPSysModifier
{
public:
    bool Update(float a_time, NiPSysData* a_data, NiPoint3* a_positions, NiPoint3* a_velocities, NiColorA* a_colors) override;  // 25; compared: 0xfaa560

    NiPointer<NiColorData> colorData;  // 30
    float                  loKeyTime;  // 38
    float                  hiKeyTime;  // 3C
};
static_assert(sizeof(NiPSysColorModifier) == 0x40, "NiPSysColorModifier size");
