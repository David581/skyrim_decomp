// Source exposure: mixed (the pinned image listing, community declarations and CrashLogger names through the shared texture header).
// Code origin: adapted from the project's NiSourceTexture::CreateFromFile in NiSourceTexture_ef3980.cpp at 3cb94aa010 (MIT) for a pooled file name.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xef36a0 CreateNamedSourceTexture
// Adapted bodies: extension scan and registration from the project's NiSourceTexture::CreateFromFile at 0xef3980.
#include "NiSourceTexture_ef36a0.h"

#include <string.h>

// Register a texture under its pooled name, using the last dot to identify a DDX file.
NiSourceTexture* CreateNamedSourceTexture(const BSFixedString& fileName, const FormatPrefs& prefs,
    bool externalFile, bool flag4)
{
    auto* texture = new NiSourceTexture();
    texture->formatPrefs = prefs;
    texture->external = externalFile;
    texture->unk54 = flag4;

    const char* extension = nullptr;
    const char* cursor = fileName.data;
    // As in CreateFromFile, keep the promoted character for both the terminator and delimiter comparisons.
    for (int letter = *cursor; letter != 0; letter = *cursor) {
        ++cursor;
        if (letter == '.') {
            extension = cursor;
        }
    }
    texture->ddxFile = extension && _stricmp(extension, kDdxExtension1a49100) == 0;
    texture->name.Copy(fileName);
    g_textureManager331d7c0->AddTexture(texture);
    return texture;
}
