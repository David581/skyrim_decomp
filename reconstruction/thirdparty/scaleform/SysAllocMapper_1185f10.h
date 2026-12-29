// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// The sibling class names below have a local _1185f10 suffix in this header.
// SysAllocMapper::reserveSegment, SysAllocMapper::getBitSize, SysAllocMapper::getBitSet, SysAllocMapper::getEndBit, SysAllocMapper::binarySearch: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); declarations from the file cited in SysAllocMapper_1185f10.cpp
// SysAllocMapper::pMapper, SysAllocMapper::PageSize, SysAllocMapper::PageShift, SysAllocMapper::SegmSize, SysAllocMapper::Granularity, SysAllocMapper::Footprint, SysAllocMapper::Segments, SysAllocMapper::NumSegments, SysAllocMapper::LastSegment, SysAllocMapper::BestFit, SysAllocMapper::LastUsed, SysAllocMapper::MaxSegments: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); declarations from the file cited in SysAllocMapper_1185f10.cpp
// SysMemMapper::GetPageSize, SysMemMapper::ReserveAddrSpace, SysMemMapper::ReleaseAddrSpace, SysMemMapper::MapPages, SysMemMapper::UnmapPages: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); declarations from the file cited in SysAllocMapper_1185f10.cpp
// BitSet1::Clear, BitSet1::SetBit: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); declarations from the file cited in SysAllocMapper_1185f10.cpp
// Segment::Memory, Segment::Size, Segment::PageCount: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); declarations from the file cited in SysAllocMapper_1185f10.cpp
// SysAllocMapper_1185f10, SysMemMapper_1185f10, SysAllocPaged_1185f10, BitSet1_1185f10, Segment_1185f10, size, segSize, ptr, bitSet, bitSize, pos, seg, buf, numWords, num, start: GUESS(low); reserves and maps a new allocator segment and inserts it in address order
// unmapRange, FindSegment_1185b80, address: GUESS(medium); unmaps pages and returns their segment index
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

class SysMemMapper_1185f10
{
public:
    virtual std::uint64_t GetPageSize() const = 0;
    virtual void*         ReserveAddrSpace(std::uint64_t size) = 0;
    virtual bool          ReleaseAddrSpace(void* ptr, std::uint64_t size) = 0;
    virtual void*         MapPages(void* ptr, std::uint64_t size) = 0;
    virtual bool          UnmapPages(void* ptr, std::uint64_t size) = 0;
    virtual ~SysMemMapper_1185f10() {}
};

class SysAllocPaged_1185f10
{
public:
    virtual ~SysAllocPaged_1185f10() {}
};

struct BitSet1_1185f10
{
    static void Clear(std::uint32_t* buf, std::uint64_t numWords)
    {
        std::memset(buf, 0, sizeof(std::uint32_t) * numWords);
    }

    static unsigned SetBit(std::uint32_t* buf, std::uint64_t num)
    {
        return buf[num >> 5] |= std::uint32_t(1) << (num & 31);
    }
};

// Partial view of Scaleform::SysAllocMapper.
class SysAllocMapper_1185f10 : public SysAllocPaged_1185f10
{
    struct Segment_1185f10
    {
        std::uint8_t* Memory;
        std::uint64_t Size;
        std::uint64_t PageCount;
    };

    enum { MaxSegments = 32 };

public:
    bool reserveSegment(std::uint64_t size);
    std::uint64_t unmapRange(std::uint8_t* address, std::uint64_t size);

private:
    std::uint64_t getBitSize(std::uint64_t size) const
    {
        return (((size + 8 * PageSize - 1) >> (PageShift + 3)) + PageSize - 1) & ~(PageSize - 1);
    }

    std::uint32_t* getBitSet(const std::uint8_t* start, std::uint64_t size) const
    {
        return reinterpret_cast<std::uint32_t*>(const_cast<std::uint8_t*>(start) + size - getBitSize(size));
    }

    std::uint64_t getEndBit(std::uint64_t size) const
    {
        return (size - getBitSize(size)) >> PageShift;
    }

    std::uint64_t binarySearch(const std::uint8_t* ptr) const;  // callee at 0x1185b20

    std::uint64_t FindSegment_1185b80(const std::uint8_t* address) const;

    SysMemMapper_1185f10* pMapper;                // 08
    std::uint64_t         PageSize;               // 10
    std::uint64_t         PageShift;              // 18
    std::uint64_t         SegmSize;               // 20
    std::uint64_t         Granularity;            // 28
    std::uint64_t         Footprint;              // 30
    Segment_1185f10       Segments[MaxSegments];  // 38
    std::uint64_t         NumSegments;            // 338
    std::uint64_t         LastSegment;            // 340
    bool                  BestFit;                // 348
    std::uint8_t*         LastUsed;               // 350
};
