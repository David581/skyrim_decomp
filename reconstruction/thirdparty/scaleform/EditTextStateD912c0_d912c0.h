// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GMemoryHeap::Free: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GMemoryHeap, Slot00..Slot0B, g_globalHeap3275ae0: GUESS(low); as in the merged unit skyrim/interface/CursorMenu_92a280.h
// EditTextStateD912c0, EditTextStateBaseD125c0, SharedBlock, LineCache, refCount, buffer, sharedBlock, scratchBuffer, lineCache, baseBody, gap78, blockTail, cacheTail: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class GMemoryHeap
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    // slot 12
    virtual void Free(void* block);
};

extern GMemoryHeap* g_globalHeap3275ae0;

// A heap block shared between owners; the last owner frees it.
struct SharedBlock
{
    std::int32_t refCount;
    std::int32_t blockTail;
};

// A separately allocated cache whose first member is its own heap buffer.
struct LineCache
{
    void* buffer;
    std::uint8_t cacheTail[0x8];
};

class EditTextStateBaseD125c0
{
public:
    ~EditTextStateBaseD125c0();

    std::uint8_t baseBody[0x68];
};

// Stand-in for the unrecovered owner of the destructor at this address (no RTTI names it).
class EditTextStateD912c0 : public EditTextStateBaseD125c0
{
public:
    ~EditTextStateD912c0();

    // 68
    SharedBlock* sharedBlock;
    // 70
    void* scratchBuffer;
    std::uint8_t gap78[0x38];
    // B0
    LineCache* lineCache;
};
static_assert(offsetof(EditTextStateD912c0, lineCache) == 0xB0, "line cache pointer");
