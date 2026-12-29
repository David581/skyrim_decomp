// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; locations in the Fallout 4 sibling, through GRefCountImplCore.h).
// Code origin: written from the pinned image listing after the merged twin thirdparty/scaleform/TextDocument_e50940, the complete destructor of the same class.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe50b50 TextDocument_e50b50::`scalar deleting destructor'
// CI hash: 0xe50b50 ??_GTextDocument_e50b50@@UEAAPEAXI@Z
// Adapted bodies: TextDocument_e50b50::~TextDocument_e50b50 and FormatPointer::~FormatPointer from the merged thirdparty/scaleform/TextDocument_e50940 (MIT)
#include "TextDocument_e50b50.h"

// Emission helper, not compared (docs/declaration-kit.md): a constructor makes the compiler emit the destructor. Nothing to set up.
TextDocument_e50b50::TextDocument_e50b50() {}
