// Source exposure: mixed (the pinned image listing; the in-repo movement prefix layout for the base order).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x11d1f80 MovementAgentPathFollowerStandard::IncRef
// Adapted bodies: none known. The interlocked increment follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSIntrusiveRefCounted.h:13 (MIT); that body was not opened.
#include "MovementAgentPathFollowerStandard_11d1f80.h"

#include <intrin.h>

void MovementAgentPathFollowerStandard::IncRef()
{
    _InterlockedIncrement(reinterpret_cast<volatile long*>(&refCount));  // the reference count is an interlocked counter
}
