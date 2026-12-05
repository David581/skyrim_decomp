// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MenuControls, MenuEventHandler: EXE_RTTI
// MenuControls::FlushQueuedRegistrations, MenuControls::RegisterHandler, MenuControls::UnregisterHandler: CRASHLOGGER_PDB(59818@2026.10.24)
// MenuControls::QueuedReg, QueuedReg::handler, QueuedReg::add, MenuControls::regBuffer, BSTArray, BSTArray::capacity, BSTArray::begin, BSTArray::end: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArray::entries, BSTArray::count, BSTArray::ReleaseStorage, BSTArray::Reset, pending, gap08, tail09, pad0C, pad14: GUESS(low)
// Adapted bodies: none copied. The begin and end accessors resemble, same shape, the BSTArray accessors of CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h (MIT), which were not opened; they were written from the pinned image listing.
#pragma once

#include <cstddef>
#include <cstdint>

class MenuEventHandler;

template <class T>
struct BSTArray
{
    T* begin() { return count == 0 ? nullptr : entries; }
    T* end() { return count == 0 ? nullptr : entries + count; }

    // Frees the element storage (out of line in the image).
    void ReleaseStorage();

    // Drops the storage, if any, and empties the array (an array without storage is already empty).
    void Reset()
    {
        if (entries) {
            ReleaseStorage();
            count = 0;
        }
    }

    // 00
    T*            entries;
    // 08
    std::uint32_t capacity;
    std::uint32_t pad0C;
    // 10
    std::uint32_t count;
    std::uint32_t pad14;
};

class MenuControls
{
public:
    struct QueuedReg
    {
        // 00
        MenuEventHandler* handler;
        // 08
        bool              add;
        std::uint8_t      tail09[0x7];
    };

    virtual ~MenuControls();

    void RegisterHandler(MenuEventHandler* pending);
    void UnregisterHandler(MenuEventHandler* pending);

    // Applies the registrations queued while the handlers were being walked, then forgets them.
    void FlushQueuedRegistrations();  // compared: 0x9608c0

    std::uint8_t         gap08[0x28];
    // 30
    BSTArray<QueuedReg>  regBuffer;
};
static_assert(offsetof(MenuControls, regBuffer) == 0x30, "the queue follows the handler list");
