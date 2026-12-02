// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community source).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSScrapArrayAllocator::Deallocate: CRASHLOGGER_PDB(59818@2026.10.24)
// BSScrapArrayAllocator, BSTArrayBase, BSTArray, BSScrapArray, data, capacity, size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk00: GUESS(low)
// BGSCollisionLayer (file's class, minimal stand-in; the function belongs to BSScrapArray): GUESS(low)
#pragma once

#include <cstdint>

class BGSCollisionLayer
{
};

struct BSScrapArrayAllocator
{
    void          Deallocate();
    std::uint64_t unk00;     // 00
    void*         data;      // 08
    std::uint64_t capacity;  // 10
};
static_assert(sizeof(BSScrapArrayAllocator) == 0x18, "BSScrapArrayAllocator size");

struct BSTArrayBase
{
    ~BSTArrayBase();

    std::uint32_t size;  // 00
};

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

class BSScrapArray : public BSTArray
{
public:
    ~BSScrapArray() noexcept;
};
