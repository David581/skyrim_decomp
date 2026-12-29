// Source exposure: mixed (binary-analysis, community headers, sibling symbol data).
// Code origin: original reconstruction from the pinned image listing; this file first held its own copy of the dispatch, which now comes from the merged BSTEventSource.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// EventSourceSendInl_01: GUESS(low) STANDIN; marker type for one set of event dispatch instantiations
// BSSpinLockLock_1b4d80, a_lock, a_pauses: GUESS(low); BSSpinLock::Lock of the merged bscore/BSSpinLock.h as a free function, with the address at the end
// BSAutoLock, pLock: SYMBOLS(fo4-pdb)
// Event_1b4e50, Event_1b50a0, Event_2d4c90, Event_2d4ee0, Event_2d5130, Event_2d5380, Event_53d510, Event_53d760: GUESS(low) STANDIN; opaque event types
// Event_736230, Event_736480, Event_9f1940, Event_14ca970: GUESS(low) STANDIN; opaque event types
// Adapted bodies: none
#pragma once

#include "BSTEventSource.h"

struct EventSourceSendInl_01 {};

// Callee at 0x1b4d80, BSSpinLock::Lock. It is declared as a free function, as in the merged bscore/BSTEventSource_1c81a0.h,
// because the merged BSSpinLock.h declares the member without noexcept.
// noexcept: the merged BSTEventSource.h records that the exception data of these callers needs a lock guard that cannot throw
void BSSpinLockLock_1b4d80(BSSpinLock* a_lock, std::uint32_t a_pauses) noexcept;

namespace event_source_send {

// BSTEventSource.h only declares this constructor. The dispatch functions of this set take the lock themselves, so they need its body.
// noexcept: repeats the declaration in the merged BSTEventSource.h
template <class T>
inline BSAutoLock<T>::BSAutoLock(T& arLock) noexcept : pLock(&arLock) {
    BSSpinLockLock_1b4d80(pLock, 0);
}

} // namespace event_source_send

// One opaque event type per instantiation.
struct Event_1b4e50;
struct Event_1b50a0;
struct Event_2d4c90;
struct Event_2d4ee0;
struct Event_2d5130;
struct Event_2d5380;
struct Event_53d510;
struct Event_53d760;
struct Event_736230;
struct Event_736480;
struct Event_9f1940;
struct Event_14ca970;
