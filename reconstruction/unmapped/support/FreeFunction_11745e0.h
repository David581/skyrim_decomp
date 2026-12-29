// Source exposure: mixed (pinned image listing, Fallout 4 symbol names and Fallout 3 sibling declarations through AutoMemContext.h).
// Code origin: original reconstruction from the pinned image listing, following Owner1174580_1174580.cpp for the service call.
// SPDX-License-Identifier: CC0-1.0
// PrepareService_11745e0, g_first_11745e0, g_second_11745e0, FindEntry_11745e0, id, previous, context: GUESS(low) STANDIN; based on the two registry calls and allocation context
// AutoMemContext, Owner1174580, Global333bd10: included project headers, labelled there
#pragma once

#include "Owner1174580_1174580.h"
#include "Global333bd10.h"
#include "bscore/AutoMemContext.h"

extern unsigned g_first_11745e0;  // data at 0x333bd04
extern unsigned g_second_11745e0;  // data at 0x333bcf4

bool FindEntry_11745e0(unsigned id, void*& previous);  // callee at 0xece880
void PrepareService_11745e0();
