// Source exposure: binary-analysis (the pinned image listing)
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Deallocate: CRASHLOGGER_PDB(59818@2026.10.24)
// BSScrapArrayAllocator, BSTArrayBase, BSTArray, BSScrapArray, data, capacity, size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk00, TESTopic: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESTopic {};

struct BSScrapArrayAllocator {
    void Deallocate();

    std::uint64_t unk00;
    void* data;
    std::uint64_t capacity;
};
static_assert(offsetof(BSScrapArrayAllocator, data) == 0x08, "BSScrapArrayAllocator::data offset");
static_assert(offsetof(BSScrapArrayAllocator, capacity) == 0x10, "BSScrapArrayAllocator::capacity offset");

struct BSTArrayBase {
    ~BSTArrayBase();

    std::uint32_t size;
};

struct BSTArray : BSScrapArrayAllocator, BSTArrayBase {
    ~BSTArray() noexcept {
        if (data != nullptr) {
            Deallocate();
            size = 0;
        }
    }
};
static_assert(offsetof(BSTArray, size) == 0x18, "BSTArray::size offset");

class BSScrapArray : public BSTArray {
public:
    ~BSScrapArray() noexcept;
};
