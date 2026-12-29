// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// Function60ac50, Functiona69070, Functiona68d10, g_finder21a36f8, a_finder, a_record, a_name, a_request: GUESS(low); the finder at 0x21a36f8 has the two lists of Finder6b350, as the merged FreeFunction_a69070.h shows
// Finder6b350, Request6b350, GetRecord, name, record, Function125b1d0: from unmapped/support/Finder6b350_a6b350.h, labelled there
#pragma once

#include "Finder6b350_a6b350.h"

extern Finder6b350* g_finder21a36f8;  // data at 0x21a36f8

// guess: whether the item found by its record, or by its name, is enabled.
bool Functiona69070(Finder6b350* a_finder, Content125ac80 a_record);  // callee at 0xa69070
bool Functiona68d10(Finder6b350* a_finder, const char* a_name);       // callee at 0xa68d10

// NOTE: original does not read the first argument.
bool Function60ac50(void*, const Request6b350* a_request);  // compared: 0x60ac50
