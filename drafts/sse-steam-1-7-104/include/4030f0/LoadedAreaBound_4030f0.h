// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// LoadedAreaBound: EXE_RTTI
// ScrapHeap, ScrapHeap::Deallocate: CRASHLOGGER_PDB(59818@2026.10.24)
// LoadedAreaBound::ScrapHashTable4030f0, ScrapHashTable4030f0::Clear, ScrapHashTable4030f0::ReleaseSlot403560, Slot, Slot::key, Slot::value, Slot::chain, slotCount, freeCount, usedCount, endMarker, heap, slots, slot, held, remaining, block, gap00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class ScrapHeap
{
public:
    void Deallocate(void* block);
};

// The loaded-area bound keeps its cells in this table (the owner's layout is not established).
class LoadedAreaBound
{
public:
    // A hash table whose slot array lives on a scrap heap.
    class ScrapHashTable4030f0
    {
    public:
        struct Slot
        {
            std::uint64_t key;
            std::uint64_t value;
            // 10: the next slot in the chain; null marks a free slot
            Slot*         chain;
        };
        static_assert(0x18 == sizeof(Slot), "one slot is 0x18 bytes");

        // Releases what a used slot holds (does nothing in the image; kept out of line).
        static void ReleaseSlot403560(Slot* slot, std::uint64_t* held) noexcept;

        // Empties every slot and gives the slot array back to the heap.
        void Clear() noexcept;  // compared: 0x4030f0

        std::uint32_t gap00;
        // 04
        std::uint32_t slotCount;
        std::uint32_t freeCount;
        std::uint32_t usedCount;
        // 10
        Slot*         endMarker;
        // 18
        ScrapHeap*    heap;
        // 20
        Slot*         slots;
    };
    static_assert(offsetof(ScrapHashTable4030f0, slots) == 0x20, "the slot array sits at 0x20");
};
