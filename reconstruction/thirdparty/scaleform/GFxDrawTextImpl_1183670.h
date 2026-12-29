// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and community declarations, through the included headers).
// Code origin: original reconstruction from the pinned image listing; the classes come from the merged headers it includes.
// DrawTextFontStyle and its values: GUESS(low)
// Adapted bodies: none
// The font styles that a text can be given.
#pragma once

#include "GFxDrawTextImpl_1181c50.h"
#include "GFxDrawTextManager_1181d70.h"

enum DrawTextFontStyle : std::uint32_t
{
    kNormal = 0,
    kBold = 1,
    kItalic = 2,
    kBoldItalic = 3,
};
