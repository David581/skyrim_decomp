// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Global20bce08, Allocator20bce08, HeapAllocator20bce08, unk: GUESS(low) STANDIN; a global heap allocator object for
// growable arrays; its original class and owner are unknown
#pragma once

#include <cstdint>

class Allocator20bce08
{
public:
    virtual ~Allocator20bce08();
    virtual void* Function08();
    virtual void Function10();
    virtual void* Function18();
    virtual void BufFree(void* a_data, std::int32_t a_bytes);
};

class HeapAllocator20bce08 : public Allocator20bce08
{
};

class Global20bce08
{
public:
    static HeapAllocator20bce08 unk;
};
