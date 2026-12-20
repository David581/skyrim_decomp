// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; class layout and member names adapted from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// 0xceb0b0 BSSmallBlockAllocator::Pool::~Pool
#include "BSSmallBlockAllocator_ceb0b0.h"

// Deletes the pool's underlying Win32 critical section.
BSSmallBlockAllocator::Pool::~Pool()
{
    DeleteCriticalSection(&lock.criticalSection);
}
