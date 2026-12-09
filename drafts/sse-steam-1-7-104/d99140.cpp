// Near miss: 91.5% | register-schedule
// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd99140 ArrayStorage<HighlightRecord, GlobalHeapPolicy>::Reserve
// Adapted bodies: none
#include "include/d99140/GFxEditTextCharacter_d99140.h"

template void ArrayStorage<HighlightRecord, GlobalHeapPolicy>::Reserve(const void* owner, std::size_t newCapacity);
