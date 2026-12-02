// Source exposure: mixed (pinned-image analysis and community-generated names and layouts).
// Code origin: original reconstruction from local observations.
// Adapted bodies: none.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSBatchRenderer: CRASHLOGGER_PDB(59818@2026.10.24)
// next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PassLookupTable, Entry, InsertEntry, TryInsertEntry, AcquireFreeEntry, GrowTable, capacity, freeCount, freeIndex, sentinel, entries, key, groupIndex, unrecovered000, unrecovered018: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class BSBatchRenderer
{
public:
    struct PassLookupTable
    {
        struct Entry
        {
            std::uint32_t key;
            std::uint32_t groupIndex;
            Entry* next;
        };

        void GrowTable();
        Entry* AcquireFreeEntry();
        int TryInsertEntry(
            std::uint32_t hash,
            const std::uint32_t& key,
            const std::uint32_t& groupIndex,
            std::uint32_t* existingValue);
        bool InsertEntry(const std::uint32_t& key, const std::uint32_t& groupIndex, std::uint32_t* existingValue);

        std::uint32_t unrecovered000;
        std::uint32_t capacity;
        std::uint32_t freeCount;
        std::uint32_t freeIndex;
        Entry* sentinel;
        std::uint8_t unrecovered018[0x8];
        Entry* entries;
    };
};

static_assert(sizeof(BSBatchRenderer::PassLookupTable::Entry) == 0x10, "PassLookupTable::Entry size");
static_assert(offsetof(BSBatchRenderer::PassLookupTable, capacity) == 0x04, "PassLookupTable::capacity offset");
static_assert(offsetof(BSBatchRenderer::PassLookupTable, freeCount) == 0x08, "PassLookupTable::freeCount offset");
static_assert(offsetof(BSBatchRenderer::PassLookupTable, freeIndex) == 0x0C, "PassLookupTable::freeIndex offset");
static_assert(offsetof(BSBatchRenderer::PassLookupTable, sentinel) == 0x10, "PassLookupTable::sentinel offset");
static_assert(offsetof(BSBatchRenderer::PassLookupTable, entries) == 0x20, "PassLookupTable::entries offset");
