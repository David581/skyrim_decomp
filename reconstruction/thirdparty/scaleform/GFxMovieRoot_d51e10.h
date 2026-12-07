// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxMovieRoot: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxMovieRoot::StoreSnapshot, Snapshot2C, ScaleformHeap, ScaleformHeap::Alloc, AllocTag, movieHeap, snapshot, bytes, info, unk00, unk40, slot00 to slot09, unk00 to unk28, tag: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

// Identifies the allocation's purpose to the heap's statistics.
struct AllocTag
{
    std::uint32_t tag;
};

class ScaleformHeap
{
public:
    virtual void slot00(); virtual void slot01(); virtual void slot02(); virtual void slot03();
    virtual void slot04(); virtual void slot05(); virtual void slot06(); virtual void slot07();
    virtual void slot08(); virtual void slot09();
    // slot 0x0A
    virtual void* Alloc(std::size_t bytes, const AllocTag* info);
};

// A 0x2C-byte block of state the movie keeps one copy of; its fields are not touched here, so each word stays unnamed.
struct Snapshot2C
{
    // 00
    std::uint32_t unk00;
    // 04
    std::uint32_t unk04;
    // 08
    std::uint32_t unk08;
    // 0C
    std::uint32_t unk0C;
    // 10
    std::uint32_t unk10;
    // 14
    std::uint32_t unk14;
    // 18
    std::uint32_t unk18;
    // 1C
    std::uint32_t unk1C;
    // 20
    std::uint32_t unk20;
    // 24
    std::uint32_t unk24;
    // 28
    std::uint32_t unk28;
};

class GFxMovieRoot
{
public:
    // Stores a copy of the given state, allocating the copy from the movie's heap the first time.
    void StoreSnapshot(const Snapshot2C& source);

    std::uint8_t   unk00[0x38];
    // 38
    ScaleformHeap* movieHeap;
    std::uint8_t   unk40[0x2B38];
    // 2B78
    Snapshot2C*    snapshot;
};
static_assert(0x2B78 == offsetof(GFxMovieRoot, snapshot), "the snapshot pointer sits at 0x2B78");
static_assert(0x2C == sizeof(Snapshot2C), "the snapshot block is 0x2C bytes");
