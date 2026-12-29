// Source exposure: mixed (the pinned image listing, community declarations and CrashLogger names through the shared texture header).
// Code origin: adapted from the project's NiSourceTexture::CreateFromFile in NiSourceTexture_ef3980.cpp at 3cb94aa010 (MIT) for a pooled file name.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CreateNamedSourceTexture: GUESS(low) STANDIN; the factory takes an existing pooled name and registers a texture.
// fileName, prefs, externalFile, flag4, texture, extension, cursor, letter: GUESS(low)
#pragma once

#include "NiSourceTexture_ef3980.h"

NiSourceTexture* CreateNamedSourceTexture(const BSFixedString& fileName, const FormatPrefs& prefs,
    bool externalFile, bool flag4);
