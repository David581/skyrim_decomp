// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing. Stamped as a twin of matched 0x10dc70 (unmapped/support/ScrapArray10dc70): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// ScrapAllocator82b370, ArrayBase82b370, ScrapArray82b370: GUESS(low) STANDIN
#pragma once
#include <cstdint>

struct ScrapAllocator82b370
{
    ScrapAllocator82b370() : allocator(nullptr), buffer(nullptr), capacity(0) {}

    void* allocator;         // 0x00
    void* buffer;            // 0x08
    std::uint32_t capacity;  // 0x10
};

struct ArrayBase82b370
{
    ArrayBase82b370();

    std::uint32_t size;  // 0x00
};

struct ScrapArray82b370 : public ScrapAllocator82b370, public ArrayBase82b370
{
    ScrapArray82b370();  // compared: 0x82b370
};
