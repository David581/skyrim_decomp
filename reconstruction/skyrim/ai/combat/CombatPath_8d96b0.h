// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation and checked against the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1411daf60.cpp:295
// CombatPath::SetNormalizedSpeed, MovementParameters, MovementParameters::MovementParameters, MovementParameters::QStaticType: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// MovementParameters::maxSpeed, MovementParameters::acceleration, MovementParameters::deceleration, MovementParameters::angleAcceleration: GUESS(low); the name is ours, the Fallout 4 source has none of that name in that scope
// BSCRC32: CRASHLOGGER_PDB(59818@2026.10.24)
// BSCRC32::GenerateCRC: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// MovementParameters::maxRotationSpeed, Max, g_movementParametersType31ec808, g_minRotationSpeed20a3d30, g_accelerationMult20a3d48, g_decelerationMult20a3d60, g_rotationAccelerationMult20a3d78: GUESS(low); the last four are the setting values at the addresses in their names
// CombatPath, CombatPathingRequest, IMovementParameters, BSTSmartPointer, Actor, ActorRefPtr: from the shared header IMovementParameters.h, labelled there
// MemoryManager: from bscore/MemoryManager.h, labelled there
// kText18cc570: GUESS(low); the text at the address in its name
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140769830.cpp:332
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/font.cpp:2686
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00480000_o2.cpp:7509
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1411daf60.cpp:234
// Resembles the sibling sources above other than f4g_1411daf60.cpp, for Max (found by the author's similarity scan after drafting; the bodies were not opened while drafting; nothing was adapted from them)
// Adapted helpers: MovementParameters' operatornew, from f4g_1411daf60.cpp as well (CC0-1.0)
#pragma once

#include "../../../bscore/MemoryManager.h"
#include "IMovementParameters.h"

extern const char kText18cc570[];  // the name of the parameter type

extern std::uint32_t g_movementParametersType31ec808;
extern float         g_minRotationSpeed20a3d30;
extern float         g_accelerationMult20a3d48;
extern float         g_decelerationMult20a3d60;
extern float         g_rotationAccelerationMult20a3d78;

namespace BSCRC32
{
    void GenerateCRC(std::uint32_t& a_crc, const char* a_text, std::uint32_t a_options);  // callee at 0xce2240, declared only
}

inline float Max(float a_first, float a_second)
{
    return a_first > a_second ? a_first : a_second;
}

class MovementParameters : public IMovementParameters
{
public:
    MovementParameters(float a_maxSpeed, float a_acceleration, float a_deceleration, float a_maxRotationSpeed, float a_angleAcceleration) :
        maxSpeed(a_maxSpeed), acceleration(a_acceleration), deceleration(a_deceleration), maxRotationSpeed(a_maxRotationSpeed), angleAcceleration(a_angleAcceleration)
    {}
    virtual ~MovementParameters();

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    // The type is the checksum of the class name, made at the first use.
    static std::uint32_t QStaticType()
    {
        if (!g_movementParametersType31ec808) {
            BSCRC32::GenerateCRC(g_movementParametersType31ec808, kText18cc570, 0);
        }
        return g_movementParametersType31ec808;
    }

    float maxSpeed;           // 10
    float acceleration;       // 14
    float deceleration;       // 18
    float maxRotationSpeed;   // 1C
    float angleAcceleration;  // 20
};
static_assert(sizeof(MovementParameters) == 0x28, "MovementParameters size");
