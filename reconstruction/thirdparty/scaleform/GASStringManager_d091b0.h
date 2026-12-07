// Source exposure: mixed (the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// GASStringManager, GMemoryHeap: EXE_RTTI
// GASStringManager::AllocTextBufferd091b0, GASStringManager::RefillTextBuffersd09580, GASStringManager::PopTextBuffer, node, TextBufferNoded091b0, following, text, GMemoryHeap::AllocWithFlags, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, gap00, heap18, gap20, freeBuffers30, source, length, size, allocOptions, buffer: GUESS(low)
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
    // 0A
    virtual void* AllocWithFlags(std::size_t size, std::uint64_t allocOptions);
};

// A free short text buffer; while free, its first word links to the next one.
union TextBufferNoded091b0
{
    TextBufferNoded091b0* following;
    char text[0x10];
};

class GASStringManager
{
public:
    // Copies the text into a new buffer with a closing zero; short texts come from the free list.
    char* AllocTextBufferd091b0(const char* source, std::size_t length);

    void RefillTextBuffersd09580();

    // Takes one short buffer off the free list, refilling the list when it is empty.
    char* PopTextBuffer()
    {
        if (!freeBuffers30) {
            RefillTextBuffersd09580();
        }
        char* buffer = nullptr;
        if (TextBufferNoded091b0* const node = freeBuffers30) {
            buffer = node->text;
            freeBuffers30 = node->following;
        }
        return buffer;
    }

    std::uint8_t gap00[0x18];
    // 18
    GMemoryHeap* heap18;
    std::uint8_t gap20[0x10];
    // 30
    TextBufferNoded091b0* freeBuffers30;
};
