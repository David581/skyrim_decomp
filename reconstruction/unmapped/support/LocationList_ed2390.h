// Source exposure: mixed (pinned image and its run-time type information, community declarations and sibling symbol names through included headers, with a Fallout 4 sibling similarity reported after drafting).
// Code origin: registration from the pinned image, allocator adapted from bssystem/ArchiveStream_ec6be0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// LocationList_ed2390, AllocatedEntry, Register, Mount: GUESS(low) STANDIN; lock and three list offsets agree with GlobalLocations_ed1750.h
// GlobalLocations::Entry, next, location, priority, lock, head, pendingMount, free: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); names corroborated after drafting by GlobalLocations_ed1750.h, now included directly.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141c90580.cpp:105 resembles AllocatedEntry::operator new (found after drafting, not opened, nothing adapted, CC0-1.0).
// Adapted bodies: AllocatedEntry::operator new uses the allocator idiom in bssystem/ArchiveStream_ec6be0.h.
// BSResource::Location, DoMount, mounted, ErrorCode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); via LocationTree_ed13b0.h
// BSSpinLockGuard, BSSpinLock, MemoryManager: from the included headers, labelled there.
#pragma once

#include "../../bscore/BSSpinLockGuard_199fa0.h"
#include "../../bscore/MemoryManager.h"
#include "../../bssystem/GlobalLocations_ed1750.h"

namespace BSResource
{
    class LocationList_ed2390 : public GlobalLocations
    {
    public:
        void Register(Location* a_location, std::uint32_t a_priority);

        struct AllocatedEntry : Entry
        {
            // An unassigned entry starts at the lowest precedence.
            inline AllocatedEntry() : Entry{ nullptr, nullptr, ~0u } {}

            // Allocation can fail. The caller checks for a missing entry.
            inline static void* operator new(std::size_t a_size) throw()
            {
                return MemoryManager::Instance().Allocate(a_size, 0, false);
            }

        };

        // Record the mount only when the underlying location accepted it.
        inline static ErrorCode Mount(Location* a_location)
        {
            if (!a_location->mounted) {
                const ErrorCode error = a_location->DoMount();
                if (error == ErrorCode::kNone) {
                    a_location->mounted = true;
                }
                return error;
            }
            return ErrorCode::kNone;
        }

    };
    static_assert(sizeof(LocationList_ed2390::AllocatedEntry) == 0x18, "location entry");
}
