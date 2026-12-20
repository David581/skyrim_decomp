// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPointerHandleLock, BSPointerHandleLock::hold, a_handle: STANDIN GUESS(low); a temporary that looks an object up and holds it, the same idea as CombatActorLock in the merged skyrim/ai/combat/CombatActorRef.h
// BSPointerHandle, NiPointer, BSPointerHandleManagerInterface, HandleManager17ebe0: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
#pragma once

#include "BSPointerHandleLookup.h"

// Looks an object up by handle and holds it for as long as the lock lives.
// The callers bind a reference to `hold` of a temporary lock. By the language rules that keeps the lock alive
// to the end of the enclosing scope. The pinned compiler releases it at the end of the statement instead and
// reads the pointer from the dead lock afterwards; the compared callers have the same order.
template <class Manager>
class BSPointerHandleLock
{
public:
    explicit BSPointerHandleLock(const BSPointerHandle<typename Manager::value_type>& a_handle)
    {
        Manager::GetSmartPointer(a_handle, hold);
    }

    NiPointer<typename Manager::value_type> hold;  // 00
};
