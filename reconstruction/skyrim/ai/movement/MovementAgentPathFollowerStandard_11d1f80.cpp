// Source exposure: mixed (image RTTI; the in-repo movement prefix layout for the base order; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x11d1f80 MovementAgentPathFollowerStandard::IncRef
// Adapted bodies: none. The interlocked increment resembles CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSIntrusiveRefCounted.h:13 (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it).
#include "MovementAgentPathFollowerStandard_11d1f80.h"

#include <intrin.h>

void MovementAgentPathFollowerStandard::IncRef()
{
    _InterlockedIncrement(reinterpret_cast<volatile long*>(&refCount));  // the reference count is an interlocked counter
}
