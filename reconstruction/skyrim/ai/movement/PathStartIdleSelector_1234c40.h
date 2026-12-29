// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the cited sibling and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424f0000_3_o2.cpp:740
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424f0000_5_o2.cpp:172
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424f0000_5_o2.cpp:306
// MovementSelectIdleUtils::SelectClosestIdleToPath, ISelectIdleFilter: EXE_RTTI; the virtual functions of the object that is made here belong to that class
// PickPathStartIdle, PathStartIdleSelector and its members, IdleSelectionMovementData, IdleResultMovementData, MovementCorrection, IMovementSelectIdle, IMovementQueryPathFollowing, GetPathPointAtDistance, SelectClosestIdleToPath members: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// type, currentVelocity, currentAngularVelocity, worldVelocity, rotationDelta, localVelocity, angularVelocity: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// IMovementState: EXE_RTTI STANDIN
// DoGetLocation, DoGetRotation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// MovementUtils::ComputeHeadingFromVector, MovementUtils: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPoint3, NiMatrix3, translation, rotation, entry: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the merged classes that start at zero have no Unitize
// SetMatrixFromAngles120e350, g_zeroPoint331c458: GUESS(low); as in the merged units that use them
// MovementCorrection::Function1218a40: GUESS(low); as in the merged unmapped/support/Obj1218a40.h
// Slot01, Slot02 and the other numbered functions, FilterIdles, CancelIdle, a_first to a_fourth: GUESS(low)
// Adapted bodies: NiPoint3::operator*= and NiPoint3::Length are similar to CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp (MIT)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiPoint3.h:44 resembles NiPoint3::operator*= (found by the origin check after drafting, not opened, nothing adapted; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 include/NiPoint3.h:23 resembles NiPoint3::operator*= (found by the origin check after drafting, not opened, nothing adapted; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:114 resembles NiPoint3::operator*= (found by the origin check after drafting, not opened, nothing adapted; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/shadowscenelight.cpp:477 resembles NiPoint3::Length (found by the origin check after drafting, not opened, nothing adapted; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:29576 resembles NiPoint3::Length (found by the origin check after drafting, not opened, nothing adapted; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:59 resembles NiPoint3::Length (found by the origin check after drafting, not opened, nothing adapted; CC0-1.0)
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

// A point that starts at zero.
class NiPoint3
{
public:
    NiPoint3() : x(0.0f), y(0.0f), z(0.0f) {}
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}

    // Makes the vector longer or shorter.
    NiPoint3& operator*=(float a_scalar)
    {
        x *= a_scalar;
        y *= a_scalar;
        z *= a_scalar;
        return *this;
    }

    float Length() const { return std::sqrt(x * x + y * y + z * z); }

    // Makes the vector one unit long, or zero when it is too short for that; gives the length it had.
    float Unitize()
    {
        constexpr float kSmallestLength = 1e-6f;

        float length = Length();
        if (length > kSmallestLength) {
            *this *= 1.0f / length;
        } else {
            x = 0.0f;
            y = 0.0f;
            z = 0.0f;
            length = 0.0f;
        }
        return length;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");
extern const NiPoint3 g_zeroPoint331c458;  // data at 0x331c458

class NiMatrix3
{
public:
    float entry[3][3];  // 00
};
static_assert(sizeof(NiMatrix3) == 0x24, "NiMatrix3 size");

// Builds the rotation from its three angles.
void SetMatrixFromAngles120e350(float a_z, float a_x, float a_y, NiMatrix3* a_matrix);  // callee at 0x120e350

namespace MovementUtils
{
    // Gives the heading of a direction seen from above.
    float ComputeHeadingFromVector(const NiPoint3& a_direction);  // callee at 0x120e4a0
}

// What moves: its place and its rotation, as far as they are read here.
class IMovementState
{
public:
    virtual ~IMovementState();                                // 00
    virtual void Slot01();                                    // 01
    virtual void Slot02();                                    // 02
    virtual void DoGetLocation(NiPoint3& a_location) const;   // 03
    virtual void DoGetRotation(NiPoint3& a_rotation) const;   // 04
};

// The path that is followed.
class IMovementQueryPathFollowing
{
public:
    virtual ~IMovementQueryPathFollowing();  // 00
    virtual void Slot01();                   // 01
    virtual void Slot02();                   // 02
    virtual void Slot03();                   // 03
    virtual void Slot04();                   // 04
    virtual void Slot05();                   // 05
    virtual void Slot06();                   // 06
    virtual void Slot07();                   // 07
    virtual void Slot08();                   // 08
    virtual void Slot09();                   // 09
    virtual void Slot0A();                   // 0A
    virtual void Slot0B();                   // 0B
    // Gives the point that lies a distance along the path, and the direction of the path there.
    virtual bool GetPathPointAtDistance(float a_distance, NiPoint3& a_point, NiPoint3& a_tangent) const;  // 0C
};

// The movement an idle is wanted for.
struct IdleSelectionMovementData
{
    std::uint32_t type;                    // 00
    NiPoint3      currentVelocity;         // 04
    NiPoint3      currentAngularVelocity;  // 10
    NiPoint3      worldVelocity;           // 1C
    NiPoint3      rotationDelta;           // 28
    NiPoint3      localVelocity;           // 34
    NiPoint3      angularVelocity;         // 40
};
static_assert(sizeof(IdleSelectionMovementData) == 0x4C, "IdleSelectionMovementData size");

// The movement of the idle that was picked. Partial view: only the way it goes.
struct IdleResultMovementData
{
    NiPoint3 translation;  // 00
};

// How the movement of an idle has to be bent to end on the path. Partial view without members.
class MovementCorrection
{
public:
    void Function1218a40(const IdleResultMovementData& a_source, const NiPoint3& a_first, const NiPoint3& a_second, const NiPoint3& a_third, const NiPoint3& a_fourth);  // callee at 0x1218a40
};

struct ISelectIdleFilter
{
    virtual ~ISelectIdleFilter() {}  // 00
    virtual void FilterIdles() = 0;  // 01
};

// Plays the idles.
class IMovementSelectIdle
{
public:
    virtual ~IMovementSelectIdle();                                                                                                       // 00
    virtual bool SelectIdle(const IdleSelectionMovementData& a_data, ISelectIdleFilter& a_filter, IdleResultMovementData& a_result) = 0;  // 01
    virtual void Slot02();                                                                                                                // 02
    virtual void Slot03();                                                                                                                // 03
    virtual void CancelIdle();                                                                                                            // 04
};

namespace MovementSelectIdleUtils
{
    // Picks the idle that ends nearest to the path.
    struct SelectClosestIdleToPath : public ISelectIdleFilter
    {
        SelectClosestIdleToPath(const IMovementState& a_state, const IMovementQueryPathFollowing& a_pathFollowing, IMovementSelectIdle& a_selectIdle, float a_deceleration, float a_distanceToGoal, float a_speedAtGoal) :
            state(&a_state), pathFollowing(&a_pathFollowing), selectIdle(&a_selectIdle), deceleration(a_deceleration), distanceToGoal(a_distanceToGoal), speedAtGoal(a_speedAtGoal)
        {}
        void FilterIdles() override;  // 01

        const IMovementState*              state;           // 08
        const IMovementQueryPathFollowing* pathFollowing;   // 10
        IMovementSelectIdle*               selectIdle;      // 18
        float                              deceleration;    // 20
        float                              distanceToGoal;  // 24
        float                              speedAtGoal;     // 28
    };
    static_assert(sizeof(SelectClosestIdleToPath) == 0x30, "SelectClosestIdleToPath size");

    // Describes the start of a path to the idle selection, and bends the idle that was picked to the path.
    class PathStartIdleSelector
    {
    public:
        PathStartIdleSelector(const IMovementState& a_state, const IMovementQueryPathFollowing& a_pathFollowing, float a_targetSpeed, float a_distanceToGoal) :
            state(&a_state), pathFollowing(&a_pathFollowing)
        {
            state->DoGetLocation(startLocation);
            state->DoGetRotation(startRotation);
            targetSpeed = a_targetSpeed;
            distanceToGoal = a_distanceToGoal;
        }

        bool BuildSelectionData(IdleSelectionMovementData& a_data);  // callee at 0x1236ad0

        // Fails when the idle goes farther than the goal, or when the path has no point at that distance.
        bool BuildCorrectionData(const IdleResultMovementData& a_result, MovementCorrection& a_correction)
        {
            // A direction shorter than this, seen from above, has no heading.
            constexpr float kSmallestHeading = 0.1f;

            const float length = a_result.translation.Length();
            if (length > distanceToGoal) {
                return false;
            }

            // NOTE: original the matrix is built but nothing reads it.
            NiMatrix3 rotation;
            SetMatrixFromAngles120e350(startRotation.z, startRotation.x, startRotation.y, &rotation);

            NiPoint3 point;
            NiPoint3 tangent;
            if (!pathFollowing->GetPathPointAtDistance(length, point, tangent)) {
                return false;
            }

            float heading = startRotation.z;
            if (tangent.x * tangent.x + tangent.y * tangent.y > kSmallestHeading * kSmallestHeading) {
                heading = MovementUtils::ComputeHeadingFromVector(tangent);
            }
            tangent.Unitize();
            tangent *= targetSpeed;
            point.z = startLocation.z;
            a_correction.Function1218a40(a_result, point, NiPoint3(0.0f, 0.0f, heading), tangent, g_zeroPoint331c458);
            return true;
        }

        const IMovementState*              state;           // 00
        const IMovementQueryPathFollowing* pathFollowing;   // 08
        NiPoint3                           startLocation;   // 10
        NiPoint3                           startRotation;   // 1C
        float                              targetSpeed;     // 28
        float                              distanceToGoal;  // 2C
    };
    static_assert(sizeof(PathStartIdleSelector) == 0x30, "PathStartIdleSelector size");

    bool PickPathStartIdle(const IMovementState& a_state, IMovementSelectIdle& a_selectIdle, const IMovementQueryPathFollowing& a_pathFollowing, float a_desiredSpeed, float a_deceleration, float a_distanceToGoal, float a_speedAtGoal, IdleResultMovementData& a_result, MovementCorrection& a_correction);  // compared: 0x1234c40
}
