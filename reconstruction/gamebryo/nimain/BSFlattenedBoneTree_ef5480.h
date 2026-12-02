// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BSFlattenedBoneTree, BSScrapArrayAllocator::Deallocate:CRASHLOGGER_PDB(59818@2026.10.24)
// BSScrapArrayAllocator, BSTArrayBase, BSTArray, BSScrapArray, data, capacity, size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// unk00, BSScrapArray (class name): GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSFlattenedBoneTree
{
};

struct BSScrapArrayAllocator
{
    void Deallocate();

    std::uint64_t unk00;     // 00
    void*         data;      // 08
    std::uint64_t capacity;  // 10
};

struct BSTArrayBase
{
    ~BSTArrayBase();

    std::uint32_t size;  // 00
};

struct BSTArray :
    BSScrapArrayAllocator,
    BSTArrayBase
{
    ~BSTArray() noexcept
    {
        if (data != nullptr) {
            Deallocate();
            size = 0;
        }
    }
};

class BSScrapArray :
    public BSTArray
{
public:
    ~BSScrapArray() noexcept;
};

static_assert(offsetof(BSScrapArray, data) == 0x08, "data offset");
static_assert(offsetof(BSScrapArray, size) == 0x18, "size offset");
