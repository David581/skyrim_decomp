// Source exposure: mixed (pinned image, CrashLogger PDB names and CommonLibSSE-NG declarations through the included headers).
// Code origin: declarations from GFxCharacter.h and GFxASCharacter_d38130.h at 0e786a2de4.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxCharacterHandle: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxCharacterHandle::GFxCharacterHandle: GUESS(low); the existing handle declaration names this constructor as a callee
// GFxASCharacter, GASString, GString: from GFxCharacter.h and its includes, labelled there
// AssignString, g_nameSeparator: GUESS(low); the counted assignment and separator used when renaming a character
#pragma once

#include "GFxCharacter.h"

extern const char g_nameSeparator[];  // data at 0x17f5da0
