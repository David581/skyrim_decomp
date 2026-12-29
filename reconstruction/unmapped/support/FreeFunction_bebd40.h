// Source exposure: mixed (the pinned image listing; through LoadQueue_bebaf0.h: sibling game code, type information and community headers).
// Code origin: original reconstruction from the pinned image listing; the array and its elements come from the included header.
// SPDX-License-Identifier: CC0-1.0
// Functionbebd40, LoadArray_bebd40, a_loads, a_end: GUESS(low); that the array is the one of the merged queue at 0xbebaf0, whose functions stand beside this one, is a guess from the place and the size of the elements
// QueuedLoad_bebaf0, List6b7650, BSTArrayHeapAllocator: from LoadQueue_bebaf0.h and the headers it includes, labelled there
#pragma once

#include "LoadQueue_bebaf0.h"

// The array of the waiting records.
using LoadArray_bebd40 = List6b7650<QueuedLoad_bebaf0, BSTArrayHeapAllocator>;
static_assert(sizeof(LoadArray_bebd40) == 0x18, "LoadArray_bebd40 size");

QueuedLoad_bebaf0** Functionbebd40(LoadArray_bebd40* a_loads, QueuedLoad_bebaf0** a_end);
