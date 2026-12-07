// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and declarations only; no Scaleform SDK source was used; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GASStringManager, GMemoryHeap, heap, unk10, unk20, unk28, Alloc, CreateArena, DestroyArena, ArenaIsEmpty, CreateHeap, SetLimitHandler, SetLimit, AddRef, Release: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GASStringManager::AllocTextBuffer, GASStringManager::RefillTextBuffers, TextBufferNode, freeTextBuffers, kSmallTextBufferSize, text, unk08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class GMemoryHeap
{
public:
    virtual ~GMemoryHeap();
    virtual void CreateArena(std::size_t arena, void* sysAlloc) = 0;
    virtual void DestroyArena(std::size_t arena) = 0;
    virtual bool ArenaIsEmpty(std::size_t arena) = 0;
    virtual GMemoryHeap* CreateHeap(const char* name, const void* desc) = 0;
    virtual void SetLimitHandler(void* handler) = 0;
    virtual void SetLimit(std::size_t newLimit) = 0;
    virtual void AddRef() = 0;
    virtual void Release() = 0;
    // MSVC lays overloaded virtuals out in reverse order of declaration: this one is slot 0A.
    virtual char* Alloc(std::size_t size, std::size_t align) = 0;
    virtual char* Alloc(std::size_t size) = 0;
};

// A small text buffer; while it is free it is chained through its first word.
union TextBufferNode
{
    TextBufferNode* next;
    char text[0x10];
};

class GASStringManager
{
public:
    // Requests shorter than this come from the free list of small buffers.
    static constexpr std::size_t kSmallTextBufferSize = 0x10;

    virtual ~GASStringManager();

    // Hands out a buffer for a text of the given length plus its terminator.
    char* AllocTextBuffer(std::size_t length);  // compared: 0xd09240
    void RefillTextBuffers();

    // 08
    std::uint64_t unk08;
    // 10
    void* unk10;
    // 18
    GMemoryHeap* heap;
    // 20
    std::uint64_t unk20;
    // 28
    void* unk28;
    // 30
    TextBufferNode* freeTextBuffers;
};
