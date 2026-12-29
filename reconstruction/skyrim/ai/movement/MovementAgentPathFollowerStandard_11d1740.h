// Source exposure: mixed (Fallout 4 sibling decompilation names; community headers; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: written from the pinned image listing; names as labelled below.
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementAgentPathFollowerStandard, IMovementState: EXE_RTTI
// NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z, IMovementState::DoGetMovementSpeed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSPathingLocation, BSPathingLocation::triangle, BSPathingLocation::flags, BSPathingLocation::clientData: CRASHLOGGER_PDB(59818@2026.10.24)
// IMovementState::DoGetPathingLocation, IMovementState::DoGetEulerAngles: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// MovementAgentPathFollowerStandard::Function11d1740, unk000, canMove, IMovementState::DoGetMovementSpeeds, BSPathingSpace, BSPathingSpace::IsSameSpace, PathingSpacePointer, PathingSpacePointer::ptr, BSPathingLocation::GetSpace, kFlag02, CanMoveTowards120eb90, Slot01 through Slot09, unk00, unk2C, a_other, a_location, a_angles, a_speeds, a_start, a_goal, a_heading, a_speed, movementState, speeds, start, angles, speed: GUESS(low)
// Movement::MaxSpeeds: declared in the included merged Character_685cd0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../skyrim_shared/actors/Character_685cd0.h"

struct NiPoint3
{
    NiPoint3() : x(0.0f), y(0.0f), z(0.0f) {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

class BSPathingSpace;

// A counted pointer to a pathing space; its own functions are not used here.
struct PathingSpacePointer
{
    BSPathingSpace* ptr;  // 00
};

// A cell or world space that has navmeshes.
class BSPathingSpace
{
public:
    virtual ~BSPathingSpace();  // 00
    virtual void Slot01();      // 01
    virtual void Slot02();      // 02
    virtual void Slot03();      // 03
    virtual void Slot04();      // 04
    virtual void Slot05();      // 05
    virtual void Slot06();      // 06
    virtual void Slot07();      // 07
    virtual void Slot08();      // 08
    virtual void Slot09();      // 09
    // guess: tells whether both spaces are connected without a door.
    virtual bool IsSameSpace(const PathingSpacePointer& a_other) const;  // 0A
};

class BSPathingLocation
{
public:
    static constexpr std::uint8_t kFlag02 = 2;

    BSPathingLocation();                          // callee at 0x11b65c0
    ~BSPathingLocation();                         // callee at 0x11b6ab0
    const PathingSpacePointer& GetSpace() const;  // callee at 0x11b7070

    std::uint8_t  unk00[0x28];  // 00
    std::uint16_t triangle;     // 28
    std::uint8_t  flags;        // 2A
    std::uint8_t  clientData;   // 2B
    std::uint32_t unk2C;        // 2C
};
static_assert(offsetof(BSPathingLocation, flags) == 0x2A, "BSPathingLocation::flags offset");
static_assert(sizeof(BSPathingLocation) == 0x30, "BSPathingLocation size");

class IMovementState
{
public:
    virtual ~IMovementState();                                               // 00
    virtual void  Slot01();                                                  // 01
    virtual void  DoGetPathingLocation(BSPathingLocation& a_location) = 0;   // 02
    virtual void  Slot03();                                                  // 03
    virtual void  DoGetEulerAngles(NiPoint3& a_angles) = 0;                  // 04
    virtual float DoGetMovementSpeed() = 0;                                  // 05
    virtual void  Slot06();                                                  // 06
    virtual void  Slot07();                                                  // 07
    virtual bool  DoGetMovementSpeeds(Movement::MaxSpeeds& a_speeds) = 0;         // 08
};

// guess: tells whether an actor with this heading and speed can turn onto the way to the goal.
bool CanMoveTowards120eb90(const BSPathingLocation& a_start, const BSPathingLocation& a_goal, float a_heading, float a_speed,
                           const Movement::MaxSpeeds& a_speeds);  // callee at 0x120eb90

class MovementAgentPathFollowerStandard
{
public:
    bool Function11d1740(const BSPathingLocation& a_goal) const;  // compared: 0x11d1740

    std::uint8_t    unk000[0x10];   // 000
    IMovementState* movementState;  // 010
};
static_assert(offsetof(MovementAgentPathFollowerStandard, movementState) == 0x10, "MovementAgentPathFollowerStandard::movementState offset");
