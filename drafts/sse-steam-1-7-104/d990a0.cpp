// Near miss: 91.56% | register-schedule
// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd990a0 ArrayStorage<FormatRange, OwnerHeapPolicy>::Reserve
// Adapted bodies: none
#include "include/d990a0/GFxEditTextCharacter_d990a0.h"

template void ArrayStorage<FormatRange, OwnerHeapPolicy>::Reserve(const void* owner, std::size_t newCapacity);
