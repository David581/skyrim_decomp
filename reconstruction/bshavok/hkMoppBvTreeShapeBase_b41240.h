// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through bshavok/hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkMoppBvTreeShapeBase: EXE_RTTI STANDIN; only what this function needs is declared
// hkMoppBvTreeShapeBase::QueryAabbImpl, hkMoppBvTreeShapeBase::code, hkMoppBvTreeShapeBase::moppData, hkMoppBvTreeShapeBase::moppDataSize, hkMoppBvTreeShapeBase::codeInfoCopy, a_aabb, a_hits, a_maxNumKeys: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpMoppCode, MoppCodeBytes, MoppCodeData, BufferKeyArray, hkpMoppObbVirtualMachine: GUESS(low) STANDIN; layouts sized to the objects in this function
// kDontDeallocateFlag, data, size, capacityAndFlags, header, offset, bytes, buildType, SetCodeBytes, BuildCodeView, ClearAndDeallocate, out, unk08, unk10, unk18, high, unk2C, low, unk3C, codeView, unk48, unk4C, QueryAabb, Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, Unk07, Unk08, Unk09, Unk0A, Unk0B, unk20, a_bytes, a_data, a_size, a_capacity, a_buffer, a_shape, a_code, a_out, a_alloc: GUESS(low); offsets and sizes are from the listing
// hkpShape, hkAabb, hkVector4, hkMemoryAllocator, g_containerHeapAllocator: from bshavok/hkpCdBody_b3fce0.h, labelled there
// Bases left out: hkMoppBvTreeShapeBase (hkpBvTreeShape)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkpCdBody_b3fce0.h"

struct hkpMoppCode;

struct MoppCodeBytes
{
    const std::uint8_t* data;              // 00
    std::int32_t        size;              // 08
    std::int32_t        capacityAndFlags;  // 0C
};

struct MoppCodeData
{
    std::uint8_t  header[0x10];  // 00
    hkVector4     offset;        // 10
    MoppCodeBytes bytes;         // 20
    std::uint8_t  buildType;     // 30
};
static_assert(sizeof(MoppCodeData) == 0x40, "MoppCodeData size");

struct BufferKeyArray
{
    static constexpr std::int32_t kDontDeallocateFlag = static_cast<std::int32_t>(0x80000000u);

    // Wraps a caller-supplied key buffer marked non-owning.
    BufferKeyArray(std::uint32_t* a_data, std::int32_t a_capacity) :
        data(a_data),
        size(0),
        capacityAndFlags(a_capacity | kDontDeallocateFlag)
    {}

    // Frees heap storage if the key array grew past the caller buffer.
    ~BufferKeyArray()
    {
        ClearAndDeallocate(g_containerHeapAllocator);
    }

    // Resets the element count and frees owned buffer memory through a_alloc.
    void ClearAndDeallocate(hkMemoryAllocator& a_alloc)
    {
        size = 0;
        if (capacityAndFlags >= 0) {
            a_alloc.BufFree(data, (capacityAndFlags & 0x3FFFFFFF) * static_cast<std::int32_t>(sizeof(std::uint32_t)));
        }
    }

    std::uint32_t* data;              // 00
    std::int32_t   size;              // 08
    std::int32_t   capacityAndFlags;  // 0C
};
static_assert(sizeof(BufferKeyArray) == 0x10, "BufferKeyArray size");

class hkpMoppObbVirtualMachine
{
public:
    void QueryAabb(const MoppCodeData* a_code, const hkAabb& a_aabb, BufferKeyArray* a_out);  // callee at 0xb92300

    BufferKeyArray*     out;       // 00
    void*               unk08;     // 08
    void*               unk10;     // 10
    void*               unk18;     // 18
    std::int32_t        high[3];   // 20
    std::int32_t        unk2C;     // 2C
    std::int32_t        low[3];    // 30
    std::int32_t        unk3C;     // 3C
    const MoppCodeData* codeView;  // 40
    std::int32_t        unk48;     // 48
    std::int32_t        unk4C;     // 4C
};
static_assert(sizeof(hkpMoppObbVirtualMachine) == 0x50, "hkpMoppObbVirtualMachine size");

class hkMoppBvTreeShapeBase : public hkpShape
{
public:
    virtual void          Unk01();
    virtual void          Unk02();
    virtual void          Unk03();
    virtual void          Unk04();
    virtual void          Unk05();
    virtual void          Unk06();
    virtual void          Unk07();
    virtual void          Unk08();
    virtual void          Unk09();
    virtual void          Unk0A();
    virtual void          Unk0B();
    virtual std::uint32_t QueryAabbImpl(const hkAabb& a_aabb, std::uint32_t* a_hits, std::int32_t a_maxNumKeys) const;  // 0C

    std::uint8_t        unk20[0x8];    // 20
    const hkpMoppCode*  code;          // 28
    const std::uint8_t* moppData;      // 30
    std::int32_t        moppDataSize;  // 38
    hkVector4           codeInfoCopy;  // 40
};
static_assert(sizeof(hkMoppBvTreeShapeBase) == 0x50, "hkMoppBvTreeShapeBase size");

// Populates a non-owning MOPP byte view.
inline void SetCodeBytes(MoppCodeBytes& a_bytes, const std::uint8_t* a_data, std::int32_t a_size, std::int32_t a_capacity)
{
    a_bytes.data = a_data;
    a_bytes.size = a_size;
    a_bytes.capacityAndFlags = a_capacity;
}

// Aligns a temporary stack buffer to 16 bytes and populates a MOPP code view from the shape's cached fields.
inline const MoppCodeData* BuildCodeView(void* a_buffer, const hkMoppBvTreeShapeBase& a_shape)
{
    MoppCodeData* code = reinterpret_cast<MoppCodeData*>(
        (reinterpret_cast<std::uintptr_t>(a_buffer) + 15) & ~static_cast<std::uintptr_t>(15));
    const std::int32_t size = a_shape.moppDataSize;
    code->offset = a_shape.codeInfoCopy;
    SetCodeBytes(code->bytes, a_shape.moppData, size, size);
    code->buildType = 2;
    return code;
}
