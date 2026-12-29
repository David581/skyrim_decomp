// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB layout names; community declarations through hkVector4_b06940.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpFixedBufferCdPointCollector: EXE_RTTI
// Shape_1125730, CdBody_1125730, RootCdPoint_1125730, AgentConfig_1125730, CdPointCollector_1125730, FixedBufferCollector_1125730, AgentEntry_1125730, Dispatcher_1125730, CollisionInput_1125730, LinearCastInput_1125730, PairLinearCastCommand_1125730, PairLinearCastJob_1125730: GUESS(low) STANDIN
// g_defaultPenetration1829400, kNoEarlyOut_1125730, unk00, type, shape, words, iterativeLinearCastEarlyOutDistance, iterativeLinearCastMaxIterations, earlyOutDistance, unk0C, AddCdPoint, Reset, pointsArrayBase, capacity, numPoints, GetNumHits, unk18, linearCastFunc, unk20, agent2Types, unk6B0, agent2Func, dispatcher, weldClosestPoints, forceAcceptContactPoints, tolerance, unk14, filter, unk20_in, path, maxExtraPenetration, cachedPathLength, config, from, to, collidableA, collidableB, results, resultsCapacity, numResultsOut, startPointResults, startPointResultsCapacity, numStartPointResultsOut, unk00_job, ProcessCommands, a_point, a_buffer, a_capacity, a_bodyA, a_bodyB, a_input, a_castCollector, a_startCollector, a_collisionInput, a_commands, a_numCommands: GUESS(low)
// hkVector4: from bshavok/hkVector4_b06940.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <new>

#include "../../../../reconstruction/bshavok/hkVector4_b06940.h"

extern const float g_defaultPenetration1829400;  // data at 0x1829400

constexpr float kNoEarlyOut_1125730 = 3.402820018375656e+38f;

struct Shape_1125730
{
    std::uint8_t unk00[0x18];  // 00
    std::int32_t type;         // 18
};
static_assert(offsetof(Shape_1125730, type) == 0x18, "Shape_1125730::type offset");

struct CdBody_1125730
{
    const Shape_1125730* shape;  // 00
};

struct alignas(0x10) RootCdPoint_1125730
{
    std::uint32_t words[16];  // 00
};
static_assert(sizeof(RootCdPoint_1125730) == 0x40, "RootCdPoint_1125730 size");

struct AgentConfig_1125730
{
    float        iterativeLinearCastEarlyOutDistance;  // 00
    std::int32_t iterativeLinearCastMaxIterations;     // 04
};

class CdPointCollector_1125730
{
public:
    CdPointCollector_1125730() : earlyOutDistance(kNoEarlyOut_1125730) {}
    virtual ~CdPointCollector_1125730() noexcept {}
    virtual void AddCdPoint(const void* a_point) = 0;
    virtual void Reset() { earlyOutDistance = kNoEarlyOut_1125730; }

    float         earlyOutDistance;  // 08
    std::uint32_t unk0C;             // 0C
};

class FixedBufferCollector_1125730 : public CdPointCollector_1125730
{
public:
    FixedBufferCollector_1125730(RootCdPoint_1125730* a_buffer, std::int32_t a_capacity) :
        CdPointCollector_1125730(),
        pointsArrayBase(a_buffer),
        capacity(a_capacity),
        numPoints(0)
    {}

    ~FixedBufferCollector_1125730() override {}
    void AddCdPoint(const void* a_point) override;
    void Reset() override;

    std::int32_t GetNumHits() const
    {
        return static_cast<std::uint16_t>(numPoints);
    }

    RootCdPoint_1125730* pointsArrayBase;  // 10
    std::int32_t         capacity;         // 18
    std::int32_t         numPoints;        // 1C
};
static_assert(sizeof(FixedBufferCollector_1125730) == 0x20, "FixedBufferCollector_1125730 size");

struct LinearCastInput_1125730;

struct AgentEntry_1125730
{
    void* unk18[3];  // 00
    void (*linearCastFunc)(
        const CdBody_1125730&       a_bodyA,
        const CdBody_1125730&       a_bodyB,
        const LinearCastInput_1125730& a_input,
        CdPointCollector_1125730&   a_castCollector,
        CdPointCollector_1125730*   a_startCollector);  // 18
    void* unk20;  // 20
};
static_assert(sizeof(AgentEntry_1125730) == 0x28, "AgentEntry_1125730 size");

struct Dispatcher_1125730
{
    std::uint8_t       unk00[0x2B0];        // 000
    std::uint8_t       agent2Types[32][32]; // 2B0
    std::uint8_t       unk6B0[0x400];       // 6B0
    AgentEntry_1125730 agent2Func[64];      // AB0
};
static_assert(offsetof(Dispatcher_1125730, agent2Types) == 0x2B0, "agent2Types offset");
static_assert(offsetof(Dispatcher_1125730, agent2Func) == 0xAB0, "agent2Func offset");

struct CollisionInput_1125730
{
    Dispatcher_1125730* dispatcher;                // 00
    std::int32_t        weldClosestPoints;         // 08
    std::int32_t        forceAcceptContactPoints;  // 0C
    float               tolerance;                 // 10
    std::uint32_t       unk14;                     // 14
    void*               filter;                    // 18
    std::uint8_t        unk20_in[0x40];            // 20
};
static_assert(sizeof(CollisionInput_1125730) == 0x60, "CollisionInput_1125730 size");

struct alignas(0x10) LinearCastInput_1125730 : public CollisionInput_1125730
{
    hkVector4            path;                 // 60
    float                maxExtraPenetration;  // 70
    float                cachedPathLength;     // 74
    AgentConfig_1125730* config;               // 78
};
static_assert(sizeof(LinearCastInput_1125730) == 0x80, "LinearCastInput_1125730 size");

struct PairLinearCastCommand_1125730
{
    hkVector4            from;                       // 00
    hkVector4            to;                         // 10
    const CdBody_1125730* collidableA;               // 20
    const CdBody_1125730* collidableB;               // 28
    RootCdPoint_1125730* results;                    // 30
    std::int32_t         resultsCapacity;            // 38
    std::int32_t         numResultsOut;              // 3C
    RootCdPoint_1125730* startPointResults;          // 40
    std::int32_t         startPointResultsCapacity;  // 48
    std::int32_t         numStartPointResultsOut;    // 4C
};
static_assert(sizeof(PairLinearCastCommand_1125730) == 0x50, "PairLinearCastCommand_1125730 size");

struct PairLinearCastJob_1125730
{
    void ProcessCommands(
        const CollisionInput_1125730*  a_collisionInput,
        PairLinearCastCommand_1125730* a_commands,
        std::int32_t                   a_numCommands) const;

    std::uint8_t unk00_job[0x30];                      // 00
    float        tolerance;                            // 30
    float        maxExtraPenetration;                  // 34
    float        iterativeLinearCastEarlyOutDistance;  // 38
    std::int32_t iterativeLinearCastMaxIterations;     // 3C
};
static_assert(sizeof(PairLinearCastJob_1125730) == 0x40, "PairLinearCastJob_1125730 size");
