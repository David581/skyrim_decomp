// Source exposure: mixed (pinned image listing, sibling declarations and helpers via merged FreeFunction_1194a80, Granulator_11a53f0.h and Bookkeeper_1192db0.h)
// Code origin: original reconstruction from the pinned image, following FreeFunction_1194a80, Granulator_11a53f0.h and Bookkeeper_1192db0.h
// SPDX-License-Identifier: CC0-1.0
// HeapSegmentOwner, NewSegment, HeapBacking, HeapLimitListener, OnExcess, SegmentBook: GUESS(low)
// Unk00, Unk01, Unk02, Unk03, Reserve, Return, Allocate, Release, heap, backing, book: GUESS(low)
// unk018, segments, unk668, footprint, unk720, limit, listener, segment, type, size, alignment: GUESS(low)
// bookkeeping, retry, bytes, pageAlignment, memory, lock, releaseMetadata, failed: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142410000_e_o2.cpp:694 (via merged Bookkeeper_1192db0.h)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142410000_d_o2.cpp:1066 (via merged Granulator_11a53f0.h)
// UpperBit, HeapPT::HeapSegment, HeapSegment::SelfSize, HeapSegment::SegType, HeapSegment::Alignment, HeapSegment::UseCount, HeapSegment::pHeap, HeapSegment::DataSize, HeapSegment::pData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); via merged headers
#pragma once

#include "FreeFunction_1194a80.h"
#include "bsscaleform/Granulator_11a53f0.h"
#include "thirdparty/scaleform/Bookkeeper_1192db0.h"

struct HeapLimitListener
{
    virtual void Unk00();
    virtual bool OnExcess(void* heap, std::size_t bytes);
};

struct HeapBacking
{
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void* Allocate(std::size_t size, std::size_t alignment);
    virtual void Release(void* memory, std::size_t size, std::size_t alignment);
};

class SegmentBook
{
public:
    Scaleform::HeapPT::HeapSegment* Reserve(std::size_t bytes);  // 0x1192970
    void Return(Scaleform::HeapPT::HeapSegment* segment, std::size_t bytes);  // 0x1192b60
};

class HeapSegmentOwner
{
public:
    Scaleform::HeapPT::HeapSegment* NewSegment(unsigned type, std::size_t size, std::size_t alignment,
                                               std::size_t bookkeeping, bool* retry);
    void* heap;
    HeapBacking* backing;
    SegmentBook* book;
    unsigned char unk018[0x640];
    Scaleform::HeapPT::SegmentLink segments;
    unsigned char unk668[0xB0];
    std::size_t footprint;
    unsigned char unk720[0x20];
    std::size_t limit;
    HeapLimitListener* listener;
};
static_assert(offsetof(HeapSegmentOwner, segments) == 0x658, "segment list");
static_assert(offsetof(HeapSegmentOwner, footprint) == 0x718, "heap footprint");
static_assert(offsetof(HeapSegmentOwner, listener) == 0x748, "limit callback");
