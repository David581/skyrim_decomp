// Near miss: 68.88% | register-schedule
// Source exposure: mixed (community headers; the pinned image listing; the executable's RTTI).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1213580 MovementControllerAI::Unk_03
// Adapted bodies: none known. The header's BSFixedString::operator== (text pointer equality) follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSFixedString.h:137 (MIT); that body was not opened.
#include "include/1213580/IMovementControllerRegisterInterface_1213580.h"

namespace
{
    constexpr std::uint32_t kNoIndex = 0xFFFFFFFF;

    // Holds the read side of a lock for one scope.
    class RegistryReadScope
    {
    public:
        explicit RegistryReadScope(BSReadWriteLock& a_lock) : lock(&a_lock) { lock->LockForRead(); }

        // noexcept: the target's exception data covers the release call with a terminate state
        ~RegistryReadScope() noexcept
        {
            if (lock) {
                lock->UnlockForRead();
            }
        }

    private:
        BSReadWriteLock* lock;
    };
}

// Looks up the target registered under name; null when there is none.
MovementRegistrant* MovementControllerAI::Unk_03(const BSFixedString& name)
{
    RegistryReadScope guard(registryLock);
    std::uint32_t index = kNoIndex;
    for (std::uint32_t i = 0; i < registry.used; ++i) {
        if (index != kNoIndex) {
            break;
        }
        if (registry.Entries()[i].name == name) {
            index = i;
        }
    }
    MovementRegistrant* result = nullptr;
    if (index != kNoIndex) {
        result = registry.Entries()[index].target;
    }
    return result;
}
