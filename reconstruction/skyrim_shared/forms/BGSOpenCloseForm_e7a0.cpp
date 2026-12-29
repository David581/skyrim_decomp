// Source exposure: mixed (the listing and the start-up table of the pinned image; 2013 map names; CommonLibSSE-NG declarations through the included header).
// Code origin: original, no adapted bodies; the string class comes from the shared bscore/BSFixedStringCI.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xe7a0 BGSOpenCloseForm::OpenStringSC (initialiser)
// CI hash: 0xe7a0 ??__E?OpenStringSC@BGSOpenCloseForm@@2VBSFixedStringCI@@B@@YAXXZ
// Shown to exist: the 2013 map lists BGSOpenCloseForm::OpenStringSC with its type, its start-up function and its teardown.
// In this image the start-up table at 0x17c9d20 points to 0xe7a0, and 0x2e3270 and 0x2fc5e0 read the string.
// The merged teardown unit of 0x1740950 declares this object as a plain BSFixedString, the base class, under a placeholder name.
#include "BGSOpenCloseForm_e7a0.h"

// Makes the name of the opening animation when the program starts.
const BSFixedStringCI BGSOpenCloseForm::OpenStringSC(kOpenName_17e0084);
