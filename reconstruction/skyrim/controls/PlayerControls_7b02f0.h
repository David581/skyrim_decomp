// Source exposure: mixed (CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// PlayerControls, PlayerInputHandler, BSTArray, BSTArrayBase, BSTArrayHeapAllocator: EXE_RTTI
// PlayerControls::RegisterHandler, PlayerControls::UnregisterHandler: CRASHLOGGER_PDB(59818@2026.10.24)
// PlayerControls::ApplyPendingHandlerChanges, PlayerControls::pendingHandlerChanges, PlayerControls::unk000, PendingHandlerChange, handler, highPriority, addHandler, unk0A, BSTArray::First, BSTArray::Past, BSTArray::Empty, BSTArrayHeapAllocator::ReleaseBlock, BSTArrayHeapAllocator::block, BSTArrayHeapAllocator::room, BSTArrayHeapAllocator::unk0C, BSTArrayBase::count, BSTArrayBase::unk04: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class PlayerInputHandler;

class BSTArrayHeapAllocator
{
public:
    // Frees the element block and forgets its size.
    void ReleaseBlock();

    void*         block;
    std::uint32_t room;
    std::uint32_t unk0C;
};

class BSTArrayBase
{
public:
    std::uint32_t count;
    std::uint32_t unk04;
};

template <class T, class Allocator = BSTArrayHeapAllocator>
class BSTArray : public Allocator, public BSTArrayBase
{
public:
    // The first element, or null for an empty array.
    T* First() { return count == 0 ? nullptr : static_cast<T*>(this->block); }
    // One past the last element, or null for an empty array.
    T* Past() { return count == 0 ? nullptr : static_cast<T*>(this->block) + count; }

    // Drops the elements together with their block.
    void Empty()
    {
        if (this->block) {
            this->ReleaseBlock();
            count = 0;
        }
    }
};

// A handler registration or removal queued while the handler list was in use.
struct PendingHandlerChange
{
    PlayerInputHandler* handler;
    bool                highPriority;
    bool                addHandler;
    std::uint8_t        unk0A[0x6];
};
static_assert(sizeof(PendingHandlerChange) == 0x10, "queued changes are 16 bytes apart");

class PlayerControls
{
public:
    void RegisterHandler(PlayerInputHandler* handler, bool highPriority);
    void UnregisterHandler(PlayerInputHandler* handler);

    // Carries out the queued handler registrations and removals, then empties the queue.
    void ApplyPendingHandlerChanges();

    std::uint8_t unk000[0x88];
    // offset 0x88
    BSTArray<PendingHandlerChange> pendingHandlerChanges;
};
static_assert(offsetof(PlayerControls, pendingHandlerChanges) == 0x88, "queue offset");
