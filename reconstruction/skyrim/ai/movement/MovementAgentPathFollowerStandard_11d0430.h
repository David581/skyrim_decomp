// Source exposure: mixed (Fallout 4 sibling decompilation; community headers; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation (see Adapted bodies); offsets and callees come from the pinned image listing.
// Adapted bodies: MovementAgentPathFollowerStandard::StartRotateTowardsPathState, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142500000_8_f2.cpp (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142500000_8_f2.cpp:148
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementAgentPathFollowerStandard, PathFollowerStateTurnToAngle, IPathFollowerState: EXE_RTTI
// NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z, NiPoint3::NiPoint3::a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MovementAgentPathFollowerStandard::StartRotateTowardsPathState, PathFollowerStateTurnToAngle::Init, PathFollowerStateUpdateData, BSPathingFaceTarget, NiPoint3::GetZAngleFromVector, kRotatingTowardsPath, turnToAngle, activeState, state: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ComputePathDirection1246500, BSPathingFaceTarget::BSPathingFaceTarget, BSPathingFaceTarget::type, BSPathingFaceTarget::point, BSPathingFaceTarget::angle, BSPathingFaceTarget::tolerance, kFaceAngle, g_zeroPoint331c458, g_unsetPoint20ced88, g_turnToleranceDegrees20d3e60, kDegreesToRadians, unk000, PathFollowerStateTurnToAngle::faceTarget, unk80, unk11C, direction, faceTarget, a_update, a_direction, a_faceTarget, a_angle, a_toleranceDegrees: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiPoint3
{
public:
    NiPoint3(const NiPoint3& a_rhs) : x(a_rhs.x), y(a_rhs.y), z(a_rhs.z) {}

    float GetZAngleFromVector() const;  // callee at 0xedbdc0

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

// The origin.
extern NiPoint3 g_zeroPoint331c458;
// The point the game uses for no point at all.
extern NiPoint3 g_unsetPoint20ced88;
extern float g_turnToleranceDegrees20d3e60;
constexpr float kDegreesToRadians = 0.017453292f;

struct PathFollowerStateUpdateData;

// guess: works out the direction in which the path starts.
void ComputePathDirection1246500(const PathFollowerStateUpdateData& a_update, NiPoint3& a_direction);  // callee at 0x1246500

// What an actor has to look at.
struct BSPathingFaceTarget
{
    // The target is an angle, not a point.
    static constexpr std::uint32_t kFaceAngle = 1;

    BSPathingFaceTarget(float a_angle, float a_toleranceDegrees) :
        type(kFaceAngle), point(g_unsetPoint20ced88), angle(a_angle), tolerance(a_toleranceDegrees * kDegreesToRadians)
    {}

    std::uint32_t type;       // 00
    NiPoint3      point;      // 04
    float         angle;      // 10
    float         tolerance;  // 14
};
static_assert(sizeof(BSPathingFaceTarget) == 0x18, "BSPathingFaceTarget size");

class IPathFollowerState
{
public:
    virtual ~IPathFollowerState();  // 00
};

class PathFollowerStateTurnToAngle : public IPathFollowerState
{
public:
    void Init(const BSPathingFaceTarget& a_faceTarget);  // callee at 0x1246900

    BSPathingFaceTarget faceTarget;  // 08; the merged PathFollowerStateTurnToAngle_1246900.cpp fills it member by member
};
static_assert(sizeof(PathFollowerStateTurnToAngle) == 0x20, "PathFollowerStateTurnToAngle size");

class MovementAgentPathFollowerStandard
{
public:
    static constexpr std::uint32_t kRotatingTowardsPath = 3;

    void StartRotateTowardsPathState(const PathFollowerStateUpdateData& a_update);  // compared: 0x11d0430

    std::uint8_t                 unk000[0x60];  // 000
    PathFollowerStateTurnToAngle turnToAngle;   // 060
    std::uint8_t                 unk80[0x98];   // 080
    std::uint32_t                state;         // 118
    std::uint8_t                 unk11C[0x2C];  // 11C
    IPathFollowerState*          activeState;   // 148
};
static_assert(offsetof(MovementAgentPathFollowerStandard, state) == 0x118, "MovementAgentPathFollowerStandard::state offset");
static_assert(offsetof(MovementAgentPathFollowerStandard, activeState) == 0x148, "MovementAgentPathFollowerStandard::activeState offset");
