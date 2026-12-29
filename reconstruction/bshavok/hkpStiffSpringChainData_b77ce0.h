// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// hkpStiffSpringChainData, hkBaseObject: EXE_RTTI
// Allocator_b77ce0, ContainerAllocator_b77ce0, bufFree, g_containerAllocator20bce08, SpringInfo_b77ce0, pivotInA, pivotInB, springLength, SpringArray_b77ce0, data, size, capacityAndFlags, kCapacityMask, kDoNotFree, infos, unk*, Slot00 to Slot03, a_block, a_numBytes: GUESS(low)
// the classes between hkpStiffSpringChainData and hkBaseObject are left out
#pragma once

#include <cstdint>

class Allocator_b77ce0
{
public:
    virtual void Slot00();                                         // 00
    virtual void Slot01();                                         // 01
    virtual void Slot02();                                         // 02
    virtual void Slot03();                                         // 03
    virtual void bufFree(void* a_block, std::int32_t a_numBytes);  // 04
};

// Gives out the memory of arrays.
class ContainerAllocator_b77ce0 : public Allocator_b77ce0
{
};
extern ContainerAllocator_b77ce0 g_containerAllocator20bce08;  // external: 0x20bce08

// Two joined points and the length between them.
struct SpringInfo_b77ce0
{
    float pivotInA[4];   // 00
    float pivotInB[4];   // 10
    float springLength;  // 20
    float unk24[3];      // 24
};
static_assert(sizeof(SpringInfo_b77ce0) == 0x30, "SpringInfo_b77ce0 size");

class SpringArray_b77ce0
{
public:
    static constexpr std::int32_t kCapacityMask = 0x3FFFFFFF;
    static constexpr std::int32_t kDoNotFree = static_cast<std::int32_t>(0x80000000);

    ~SpringArray_b77ce0() { Release(g_containerAllocator20bce08); }

    // Empties the array. The flag of borrowed memory is the sign of the capacity.
    void Release(Allocator_b77ce0& a_allocator)
    {
        size = 0;
        if (capacityAndFlags >= 0) {
            a_allocator.bufFree(data, (capacityAndFlags & kCapacityMask) * sizeof(SpringInfo_b77ce0));
        }
        data = nullptr;
        capacityAndFlags = kDoNotFree;
    }

    SpringInfo_b77ce0* data;              // 00
    std::int32_t       size;              // 08
    std::int32_t       capacityAndFlags;  // 0C
};

class hkBaseObject
{
public:
    virtual ~hkBaseObject() {}  // 00
};

// A row of objects that are held together by stiff springs.
class hkpStiffSpringChainData : public hkBaseObject
{
public:
    ~hkpStiffSpringChainData() override;  // compared: 0xb77ce0

    std::uint8_t       unk08[0x28];  // 08
    SpringArray_b77ce0 infos;        // 30
};
