// Source exposure: mixed (community headers; CrashLogger PDB names and layouts, through GFxMovieRoot_d48a20.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the viewport and the end of an open batch come from merged headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function15bb5f0, a_viewport: GUESS(low)
// GViewport, SetViewport_15d3ac0: from Obj15d3ac0.h and its includes, labelled there
// Adapted bodies: none
#pragma once

#include "Obj15d3ac0.h"

// The merged FreeFunction_57f550.cpp calls this, presumably with the viewport of a movie.
void Function15bb5f0(const GViewport& a_viewport);  // compared: 0x15bb5f0
