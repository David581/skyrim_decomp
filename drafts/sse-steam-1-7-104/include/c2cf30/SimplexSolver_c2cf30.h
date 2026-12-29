// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// PlaneConstraint_c2cf30, PlaneInteraction_c2cf30, SimplexInput_c2cf30, SimplexOutput_c2cf30, ActivePlaneEntry_c2cf30, SimplexSolverState_c2cf30, Dot3_c2cf30, SolveSimplex_c2cf30, plane, velocity, staticFriction, extraUpStaticFriction, extraDownStaticFriction, dynamicFriction, priority, unk34, touched, stopped, timeSpent, penaltyDistance, status, position, maxSurfaceVelocity, upVector, deltaTime, minExitTime, constraints, numConstraints, planeInteractions, index, constraint, interaction, entries, numActive, elapsedTime, input, output, ExamineActivePlanes, a_lhs, a_rhs, a_input, a_output: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct PlaneConstraint_c2cf30
{
    __m128       plane;                    // 00
    __m128       velocity;                 // 10
    float        staticFriction;           // 20
    float        extraUpStaticFriction;    // 24
    float        extraDownStaticFriction;  // 28
    float        dynamicFriction;          // 2C
    std::int32_t priority;                 // 30
    std::uint8_t unk34[0x0C];              // 34
};
static_assert(sizeof(PlaneConstraint_c2cf30) == 0x40, "PlaneConstraint_c2cf30 size");

struct PlaneInteraction_c2cf30
{
    std::uint8_t touched;          // 00
    std::uint8_t stopped;          // 01
    float        timeSpent;        // 04
    float        penaltyDistance;  // 08
    std::int32_t status;           // 0C
};
static_assert(sizeof(PlaneInteraction_c2cf30) == 0x10, "PlaneInteraction_c2cf30 size");

struct SimplexInput_c2cf30
{
    __m128                        position;            // 00
    __m128                        velocity;            // 10
    __m128                        maxSurfaceVelocity;  // 20
    __m128                        upVector;            // 30
    float                         deltaTime;           // 40
    float                         minExitTime;         // 44
    const PlaneConstraint_c2cf30* constraints;         // 48
    std::int32_t                  numConstraints;      // 50
};
static_assert(offsetof(SimplexInput_c2cf30, numConstraints) == 0x50, "SimplexInput_c2cf30::numConstraints offset");

struct SimplexOutput_c2cf30
{
    __m128                   position;           // 00
    __m128                   velocity;           // 10
    float                    deltaTime;          // 20
    PlaneInteraction_c2cf30* planeInteractions;  // 28
};
static_assert(offsetof(SimplexOutput_c2cf30, planeInteractions) == 0x28, "SimplexOutput_c2cf30::planeInteractions offset");

struct ActivePlaneEntry_c2cf30
{
    std::int32_t                  index;        // 00
    const PlaneConstraint_c2cf30* constraint;   // 08
    PlaneInteraction_c2cf30*      interaction;  // 10
};
static_assert(sizeof(ActivePlaneEntry_c2cf30) == 0x18, "ActivePlaneEntry_c2cf30 size");

struct SimplexSolverState_c2cf30
{
    void ExamineActivePlanes();  // callee at 0xc2d310

    ActivePlaneEntry_c2cf30 entries[4];   // 00
    std::int32_t            numActive;    // 60
    float                   elapsedTime;  // 64
    const SimplexInput_c2cf30* input;     // 68
    SimplexOutput_c2cf30*   output;       // 70
};
static_assert(offsetof(SimplexSolverState_c2cf30, output) == 0x70, "SimplexSolverState_c2cf30::output offset");

static __forceinline float Dot3_c2cf30(__m128 a_lhs, __m128 a_rhs)
{
    const __m128 prod = _mm_mul_ps(a_lhs, a_rhs);  // componentwise product
    const __m128 y = _mm_shuffle_ps(prod, prod, 0x55);  // splat y lane
    float        out;
    const __m128 z = _mm_shuffle_ps(prod, prod, 0xAA);  // splat z lane
    _mm_store_ss(&out, _mm_add_ss(z, _mm_add_ss(y, prod)));  // store scalar 3D dot product
    return out;
}

void SolveSimplex_c2cf30(const SimplexInput_c2cf30& a_input, SimplexOutput_c2cf30& a_output);
