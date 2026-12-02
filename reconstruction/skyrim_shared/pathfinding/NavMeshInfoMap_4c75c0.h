// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB hints).
// Code origin: original reconstruction from the pinned image listing.
// NavMeshInfoMap, BSScrapArrayAllocator, BSTArrayBase, BSTArray, BSScrapArray, data, capacity, size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSScrapArrayAllocator::Deallocate: CRASHLOGGER_PDB(59818@2026.10.24)
// unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NavMeshInfoMap
{
};

struct BSScrapArrayAllocator
{
    void Deallocate();

    std::uint64_t unk00;
    void*         data;
    std::uint64_t capacity;
};
static_assert(offsetof(BSScrapArrayAllocator, data) == 0x08, "BSScrapArrayAllocator::data offset");
static_assert(offsetof(BSScrapArrayAllocator, capacity) == 0x10, "BSScrapArrayAllocator::capacity offset");
static_assert(sizeof(BSScrapArrayAllocator) == 0x18, "BSScrapArrayAllocator size");

struct BSTArrayBase
{
    ~BSTArrayBase();

    std::uint32_t size;
};
static_assert(offsetof(BSTArrayBase, size) == 0x00, "BSTArrayBase::size offset");

struct BSTArray : BSScrapArrayAllocator, BSTArrayBase
{
    ~BSTArray() noexcept
    {
        if (data != nullptr) {
            Deallocate();
            size = 0;
        }
    }
};
static_assert(offsetof(BSTArray, size) == 0x18, "BSTArray::size offset");

class BSScrapArray : public BSTArray
{
public:
    ~BSScrapArray() noexcept;
};
