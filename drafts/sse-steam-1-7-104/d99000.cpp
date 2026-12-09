// Near miss: 91.56% | register-schedule
// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd99000 ArrayStorage<LineOffset, OwnerHeapPolicy>::Reserve
// Adapted bodies: none
#include "include/d99000/GFxEditTextCharacter_d99000.h"

template void ArrayStorage<LineOffset, OwnerHeapPolicy>::Reserve(const void* owner, std::size_t newCapacity);
