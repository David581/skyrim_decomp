// Source exposure: mixed (binary-analysis of the pinned image listing, community headers, CrashLogger PDB names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the pinned image listing and community declarations
// Adapted bodies: none
// TESWaterSystem, TESWaterSystem::AddRipple, NiPoint2: CRASHLOGGER_PDB(59818@2026.10.24)
// ripplepos, plusPos, fhalfSize: SYMBOLS(fo4-pdb)
// IAllocatorFunctor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RippleArray, ArrayAppendBase, AllocatorFunctor, RippleQueue, PlayerRef, AppendIndex, Add, unkD4: GUESS(low)
// g_enableRipples, g_player, g_maxRippleDistance, g_gridOffset, g_gridScale, g_ripplePlusPoints, g_ripplePoints: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct NiPoint2
{
    NiPoint2() = default;
    NiPoint2(float a_x, float a_y) : x(a_x), y(a_y) {}

    float x;
    float y;
};
static_assert(sizeof(NiPoint2) == 8, "NiPoint2 size");

struct PlayerRef
{
    std::uint8_t unk00[0x54];  // 00
    float x;                   // 54
    float y;                   // 58
};
static_assert(offsetof(PlayerRef, x) == 0x54, "x offset");
static_assert(offsetof(PlayerRef, y) == 0x58, "y offset");

namespace RippleArray
{
class IAllocatorFunctor
{
public:
    virtual bool Allocate(std::uint32_t a_count, std::uint32_t a_elementSize) = 0;
    virtual bool Reallocate(std::uint32_t a_minimum, std::uint32_t a_frontCount,
                            std::uint32_t a_shiftCount, std::uint32_t a_backCount,
                            std::uint32_t a_elementSize) = 0;
    virtual void Deallocate() = 0;
    virtual ~IAllocatorFunctor() {}
};

class AllocatorFunctor : public IAllocatorFunctor
{
public:
    bool Allocate(std::uint32_t, std::uint32_t) override { return false; }
    bool Reallocate(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t) override { return false; }
    void Deallocate() override {}
    ~AllocatorFunctor() override {}

    void* allocator;
};
static_assert(sizeof(AllocatorFunctor) == 0x10, "AllocatorFunctor size");

struct ArrayAppendBase
{
    std::uint32_t size;

    std::uint32_t AppendIndex(IAllocatorFunctor& a_allocator, std::uint32_t a_capacity, std::uint32_t a_elementSize);  // callee at 0xce0a20
};
}  // namespace RippleArray

struct RippleQueue
{
    // hot path: both appends are inline in the caller, as for a header-defined array Add
    __forceinline void Add(NiPoint2 a_item)
    {
        std::uint32_t idx;
        {
            RippleArray::AllocatorFunctor functor;
            functor.allocator = this;
            auto* base = reinterpret_cast<RippleArray::ArrayAppendBase*>(&size);
            idx = base->AppendIndex(functor, capacity, sizeof(NiPoint2));
        }
        if (idx != static_cast<std::uint32_t>(-1))
        {
            data[idx] = a_item;
        }
    }

    NiPoint2* data;   // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
    std::uint32_t unk14;     // 14
};
static_assert(sizeof(RippleQueue) == 0x18, "RippleQueue size");
static_assert(offsetof(RippleQueue, size) == 0x10, "size offset");

extern bool g_enableRipples;
extern PlayerRef* g_player;
extern float g_maxRippleDistance;
extern const float g_gridOffset;
extern const float g_gridScale;
extern RippleQueue g_ripplePlusPoints;
extern RippleQueue g_ripplePoints;

class TESWaterSystem
{
public:
    void AddRipple(const NiPoint2& a_pos, float a_size);  // compared: 0x52d410

    std::uint8_t unk00[0xD4];  // 00
    std::uint32_t unkD4;       // D4
};
static_assert(offsetof(TESWaterSystem, unkD4) == 0xD4, "unkD4 offset");
