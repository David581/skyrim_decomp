// Source exposure: mixed (CrashLogger PDB names; community declarations; compared function from the pinned image; sibling bodies named by the origin check only, not opened).
// Code origin: original, from the pinned image listing; class and method names from the CrashLogger PDB; the base class and the runtime types are included
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPlayerDistanceCheckController, PlayerCharacter: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPlayerDistanceCheckController::Update: CRASHLOGGER_PDB(59818@2026.10.24); the PDB adds the function's address in another build to the name
// PlayerCharacter::location: GUESS(low) STANDIN; OBJ_REFR::location in CommonLibSSE-NG, in the reference data at 0x40
// PlayerCharacter::unk00: GUESS(low); everything before the location
// g_player3230778: GUESS(low); the player, typed as most merged units declare it
// DistanceCallback, IsKindOf, CastToAVObject, GetDistance, distances, lastDistance, callback, kDistanceCount, unk30, unk54: GUESS(low)
// NiAVObject, NiTransform, NiMatrix3, NiPoint3: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the merged gamebryo/nimain/NiAVObject.h has the whole class, but brings its own NiRTTI without the parent type
// NiTimeController, NiObjectNET, NiRTTI, NiRTTI_NiAVObject: from gamebryo/nianimation/BSSimpleScaleController.h, labelled there
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00560000_o2.cpp:19104 resembles IsKindOf (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141db0000_6_o2.cpp:351 resembles IsKindOf (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

#include "gamebryo/nianimation/BSSimpleScaleController.h"

class NiPoint3
{
public:
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

struct NiMatrix3
{
    float entry[3][3];  // 00
};

class NiTransform
{
public:
    NiMatrix3 rotate;     // 00
    NiPoint3  translate;  // 24
    float     scale;      // 30
};
static_assert(sizeof(NiTransform) == 0x34, "NiTransform size");

// The scene object, up to the transform in the world; its own virtual functions are left out.
class NiAVObject : public NiObjectNET
{
public:
    std::uint8_t unk30[0x18];  // 30
    NiTransform  local;        // 48
    NiTransform  world;        // 7C
};
static_assert(offsetof(NiAVObject, world) == 0x7C, "NiAVObject::world offset");

// Tells whether the object is of the given type or of one derived from it.
inline bool IsKindOf(const NiObjectNET* a_object, const NiRTTI* a_type)
{
    for (const NiRTTI* type = a_object->GetRTTI(); type != nullptr; type = type->parent) {
        if (type == a_type) {
            return true;
        }
    }
    return false;
}

inline NiAVObject* CastToAVObject(NiObjectNET* a_object)
{
    if (a_object == nullptr) {
        return nullptr;
    }
    return IsKindOf(a_object, &NiRTTI_NiAVObject) ? static_cast<NiAVObject*>(a_object) : nullptr;
}

// Only the location is modelled.
class PlayerCharacter
{
public:
    std::uint8_t unk00[0x54];  // 00
    NiPoint3     location;     // 54
};
static_assert(offsetof(PlayerCharacter, location) == 0x54, "PlayerCharacter::location offset");

extern PlayerCharacter* g_player3230778;

// Tells a listener when the player crosses one of two distances from the target.
class BSPlayerDistanceCheckController : public NiTimeController
{
public:
    // Called with the target, the index of the distance and whether the player came within it.
    using DistanceCallback = void (*)(NiAVObject* a_object, std::int32_t a_index, bool a_withinRange);

    static constexpr std::uint32_t kDistanceCount = 2;

    void Update(float a_time) override;              // 27; compared: 0x738120
    bool TargetIsRequiredType() const override;      // 2E

    // An index past the end gives the last distance.
    float GetDistance(std::uint32_t a_index) const
    {
        return distances[a_index > kDistanceCount - 1 ? kDistanceCount - 1 : a_index];
    }

    float            distances[kDistanceCount];  // 48
    float            lastDistance;               // 50; negative before the first update
    std::uint32_t    unk54;                      // 54
    DistanceCallback callback;                   // 58
};
static_assert(offsetof(BSPlayerDistanceCheckController, distances) == 0x48, "distances offset");
static_assert(offsetof(BSPlayerDistanceCheckController, callback) == 0x58, "callback offset");
static_assert(sizeof(BSPlayerDistanceCheckController) == 0x60, "BSPlayerDistanceCheckController size");
