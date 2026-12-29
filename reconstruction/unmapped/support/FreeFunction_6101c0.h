// Source exposure: binary-analysis (pinned image listing).
// Code origin: adapted from unmapped/support/FreeFunction_610950.cpp.
// SPDX-License-Identifier: CC0-1.0
// Manager6101c0: STANDIN GUESS(low); context passed by the callers at 0x611be0 and 0x611f60
// ContainsName6101c0, name, key, current, end: GUESS(low); membership test like the insert guard at 0x610950
// Registry610950, registry610950, makeKey610950, releaseKey610950: from FreeFunction_610950.h, labelled there
#pragma once

#include "FreeFunction_610950.h"

struct Manager6101c0;
bool ContainsName6101c0(Manager6101c0*, const char* name);
