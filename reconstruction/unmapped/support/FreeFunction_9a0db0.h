// Source exposure: binary-analysis (the pinned image listing).
// Code origin: reconstruction written from the pinned image listing; a twin of 0x419f10 (unmapped/support/FreeFunction_419f10.cpp), whose queue it uses
// SPDX-License-Identifier: CC0-1.0
// PushString_9a0db0, a_queue, a_text: GUESS(low); the callers at 0x99fbc9 and 0x99fbda add texts to a queue
// Queue419f10, Block419f10, Item419f10, Allocate_ce3f70: labelled in FreeFunction_419f10.h; the items are pooled strings here
#pragma once

#include "bscore/BSFixedString.h"
#include "unmapped/support/FreeFunction_419f10.h"

static_assert(sizeof(BSFixedString) == sizeof(Item419f10), "an item holds one string");

// Adds the text at the back of the queue; returns its position, counted from the front.
std::uint32_t PushString_9a0db0(Queue419f10* a_queue, const char* a_text);  // compared: 0x9a0db0
