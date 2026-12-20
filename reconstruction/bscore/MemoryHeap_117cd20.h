// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: written from the pinned image listing for 0x117cd20.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header generated/crashlogger_pdb/types/AbstractHeap.h for AbstractHeap.
// MemoryHeap, MemoryHeap::CreateRootHeapPT, MemoryHeap::~MemoryHeap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MemoryHeap::CreateRootHeapPT: CRASHLOGGER_PDB(59818@2026.10.24)
// HeapDesc, CreateRootHeapImpl, fields, unknown2A8: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "generated/crashlogger_pdb/types/AbstractHeap.h"

class MemoryHeap : public AbstractHeap
{
public:
    struct HeapDesc
    {
        std::uint32_t flags;        // 00
        std::uint32_t pad04;        // 04
        std::uint64_t minAlign;     // 08
        std::uint64_t granularity;  // 10
        std::uint64_t reserve;      // 18
        std::uint64_t threshold;    // 20
        std::uint64_t limit;        // 28
        std::uint64_t heapId;       // 30
        std::uint64_t unknown38;    // 38
    };

    static void* CreateRootHeapImpl(
        const HeapDesc* desc,
        void* sysAlloc,
        void* arg2,
        void* arg3);  // external: 0x117cc60

    static void* CreateRootHeapPT(
        void* descUnused,
        void* sysAlloc,
        void* arg2,
        void* arg3);  // compared: 0x117cd20

    std::uint8_t unknown2A8[0x8];  // 2A8
};
static_assert(offsetof(MemoryHeap::HeapDesc, minAlign) == 0x08, "minAlign offset");
static_assert(offsetof(MemoryHeap::HeapDesc, unknown38) == 0x38, "unknown38 offset");
static_assert(sizeof(MemoryHeap::HeapDesc) == 0x40, "HeapDesc size");
static_assert(sizeof(MemoryHeap) == 0x2B0, "MemoryHeap size");
