// Source exposure: mixed (the image's run-time type information; the creator template from fo4-private through BSTDerivedCreator.h; CrashLogger PDB names and community declarations through the included headers; the pinned image listing).
// Code origin: adapted (BSTDerivedCreator::Create, through BSTDerivedCreator.h); the constructor follows the merged MovementTweenerAgentFixedDelta_1221f50 unit, which holds the same constructor out of line at 0x1221f50.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementTweenerAgentFixedDelta, MovementTweenerAgent, IMovementTweenerAgent, IMovementSetCorrectionData: EXE_RTTI; bases at the offsets the type information gives
// NiPoint3, NiMatrix3, x, y, z, entry: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// elapsed, rotation, weight, startPosition, endPosition, currentPosition, startVelocity, endVelocity, currentVelocity, delta, duration, flags, context: GUESS(low); the names of the merged unit MovementTweenerAgentFixedDelta_1221f50.h
// g_zeroPoint331c458, a_other: GUESS(low)
// BSTDerivedCreator::Create: SIBLING(fo4-private@1b765c70, author-permission); adapted body, through BSTDerivedCreator.h
// Adapted bodies: none known in the declarations below. The origin check reports them as similar; those files were not opened while drafting and nothing was adapted from them then.
// NiMatrix3::NiMatrix3 resembles CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiMatrix3.h:11 (MIT; not opened while drafting; nothing was adapted from it)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim/ai/movement/MovementPathManagerAgentLoadedAreaMonitor_12273f0.h"

struct NiPoint3
{
    // Copies one component at a time.
    NiPoint3(const NiPoint3& a_other) :
        x(a_other.x),
        y(a_other.y),
        z(a_other.z)
    {
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

// A rotation that starts as the identity.
struct NiMatrix3
{
    NiMatrix3()
    {
        entry[0][0] = 1.0f;
        entry[0][1] = 0.0f;
        entry[0][2] = 0.0f;
        entry[1][0] = 0.0f;
        entry[1][1] = 1.0f;
        entry[1][2] = 0.0f;
        entry[2][0] = 0.0f;
        entry[2][1] = 0.0f;
        entry[2][2] = 1.0f;
    }

    float entry[3][3];  // 00
};
static_assert(sizeof(NiMatrix3) == 0x24, "NiMatrix3 size");

// The point every sample starts with.
extern const NiPoint3 g_zeroPoint331c458;

class IMovementTweenerAgent
{
public:
    virtual ~IMovementTweenerAgent();
};

class IMovementSetCorrectionData
{
public:
    virtual ~IMovementSetCorrectionData();
};

class MovementTweenerAgent : public MovementAgent, public IMovementTweenerAgent
{
public:
    MovementTweenerAgent();  // callee at 0x1232910, declared only
    ~MovementTweenerAgent() override;
};
static_assert(sizeof(MovementTweenerAgent) == 0x20, "MovementTweenerAgent size");

// The merged MovementTweenerAgentFixedDelta keeps its constructor out of line and has no engine heap.
class MovementTweenerAgentFixedDelta : public MovementTweenerAgent, public IMovementSetCorrectionData
{
public:
    // Starts without a turn, with every sample at the zero point.
    MovementTweenerAgentFixedDelta() :
        elapsed(0.0f),
        weight(0.0f),
        startPosition(g_zeroPoint331c458),
        endPosition(g_zeroPoint331c458),
        currentPosition(g_zeroPoint331c458),
        startVelocity(g_zeroPoint331c458),
        endVelocity(g_zeroPoint331c458),
        currentVelocity(g_zeroPoint331c458),
        delta(0.0f),
        duration(0.0f),
        flags(0),
        context(nullptr)
    {
    }

    ~MovementTweenerAgentFixedDelta() override;

    float         elapsed;          // 28
    NiMatrix3     rotation;         // 2C
    float         weight;           // 50
    NiPoint3      startPosition;    // 54
    NiPoint3      endPosition;      // 60
    NiPoint3      currentPosition;  // 6C
    NiPoint3      startVelocity;    // 78
    NiPoint3      endVelocity;      // 84
    NiPoint3      currentVelocity;  // 90
    float         delta;            // 9C
    float         duration;         // A0
    std::uint32_t flags;            // A4
    void*         context;          // A8
};
static_assert(offsetof(MovementTweenerAgentFixedDelta, startPosition) == 0x54, "MovementTweenerAgentFixedDelta::startPosition offset");
static_assert(sizeof(MovementTweenerAgentFixedDelta) == 0xB0, "the size the creator requests");
