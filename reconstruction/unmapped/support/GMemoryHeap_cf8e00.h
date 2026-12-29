// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing and CrashLogger names and layouts).
// Code origin: original reconstruction from the pinned image listing.
// GMemoryHeap_cf8e00: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); GMemoryHeap with the address added here. The merged destructor view leaves the descriptor and child list untyped.
// _selfSize, _refCount, _ownerThreadID, _autoRelease, _info, _childHeaps, _heapLock, _useLocks, _trackDebugInfo: CRASHLOGGER_PDB(59818@2026.10.24)
// HeapInfo, HeapDesc, desc, flags, minAlign, granularity, reserve, threshold, limit, heapID, arena, parent, name, prev, next: CRASHLOGGER_PDB(59818@2026.10.24)
// HeapLinks_cf8e00, HeapChildren_cf8e00: GUESS(low) STANDIN; the list stores complete heap pointers since the sentinel accounts for the polymorphic base.
// The descriptor clears a full size word for heapID, including what the community layout shows as a gap before arena.
// Lockd6eb10: from Lockd6eb10.h, labelled there. Its size spans the whole lock before the two flags, as in the community layout.
#pragma once

#include <cstddef>
#include <cstring>
#include "Lockd6eb10.h"

class GMemoryHeap_cf8e00;

struct HeapLinks_cf8e00
{
    GMemoryHeap_cf8e00* prev;  // 00
    GMemoryHeap_cf8e00* next;  // 08
};

struct HeapChildren_cf8e00
{
    inline HeapChildren_cf8e00();

    HeapLinks_cf8e00 root;  // 00
};

class GMemoryHeap_cf8e00 : public HeapLinks_cf8e00
{
public:
    struct HeapDesc
    {
        unsigned flags = 0;               // 00
        std::size_t minAlign = 16;         // 08
        std::size_t granularity = 8192;    // 10
        std::size_t reserve = 8192;        // 18
        std::size_t threshold = ~std::size_t(0);  // 20
        std::size_t limit = 0;             // 28
        std::size_t heapID = 0;            // 30
        std::size_t arena = 0;             // 38
    };
    struct HeapInfo
    {
        HeapDesc desc;         // 00
        GMemoryHeap_cf8e00* parent;   // 40
        const char* name;      // 48
    };

    GMemoryHeap_cf8e00();
    virtual ~GMemoryHeap_cf8e00();  // 00

    std::size_t _selfSize;          // 18
    unsigned _refCount;             // 20
    std::size_t _ownerThreadID;     // 28
    void* _autoRelease;             // 30
    HeapInfo _info;                 // 38
    HeapChildren_cf8e00 _childHeaps; // 88
    Lockd6eb10 _heapLock;           // 98
    bool _useLocks;                 // C0
    bool _trackDebugInfo;           // C1
};
static_assert(offsetof(GMemoryHeap_cf8e00, _info) == 0x38, "heap info offset");
static_assert(offsetof(GMemoryHeap_cf8e00, _heapLock) == 0x98, "heap lock offset");
static_assert(sizeof(GMemoryHeap_cf8e00) == 0xC8, "heap size");

// An empty child list points back to its sentinel in both directions.
inline HeapChildren_cf8e00::HeapChildren_cf8e00()
{
    // NOTE: original uses heap addresses for the intrusive list. On this target the
    // links follow the virtual table pointer, so the downcast adjusts the address
    // back by one pointer. The standalone root has no enclosing heap. This downcast
    // is undefined in standard C++ and the sentinel must never be dereferenced as a heap.
    root.prev = static_cast<GMemoryHeap_cf8e00*>(&root);
    root.next = root.prev;
}
