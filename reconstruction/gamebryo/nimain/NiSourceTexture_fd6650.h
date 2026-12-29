// Source exposure: mixed (the sibling Fallout 4 decompilation, community headers, the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation and checked against the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c90000_7_o2.cpp:612 (the unnamed function at 0x141c97940, CC0-1.0)
// Adapted bodies: LoadSourceTexture (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c90000_7_o2.cpp, CC0-1.0).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiSourceTexture_fd6650: GUESS(low) STANDIN; a view of NiSourceTexture
// NiSourceTexture_fd6650::Create: GUESS(low); 0xef36a0 allocates 0x58 bytes, constructs a source texture and sets its preferences, flags and name
// FormatPrefs, pixelLayout, alphaFormat, mipMapped: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_defaultFormatPrefs: GUESS(low); FormatPrefs and this global are declared as in the merged NiSourceTexture_ef3b40.h, which has its own BSFixedString and cannot be included beside BSFixedString.h
// LoadSourceTexture, Functionfd6350, a_path, a_name, a_prefs, a_flag3, a_flag4, a_texture: GUESS(low)
#pragma once

#include <cstdint>

#include "../../bscore/BSFixedString.h"
#include "NiPointer.h"

struct FormatPrefs
{
    std::uint32_t pixelLayout;  // 00
    std::uint32_t alphaFormat;  // 04
    std::uint32_t mipMapped;    // 08
};
static_assert(sizeof(FormatPrefs) == 0x0C, "FormatPrefs size");

// The merged NiSourceTexture headers do not declare the function that makes a texture from a name.
class NiSourceTexture_fd6650 : public NiRefObject
{
public:
    // Makes the texture and sets bit 3 and bit 4 of its flags from the last two arguments.
    static NiSourceTexture_fd6650* Create(const BSFixedString& a_name, const FormatPrefs& a_prefs, bool a_flag3, bool a_flag4);  // callee at 0xef36a0
};

extern FormatPrefs g_defaultFormatPrefs;  // at 0x20cefa0

// Called with every new texture; what it does is not recovered.
void Functionfd6350(NiSourceTexture_fd6650* a_texture);  // callee at 0xfd6350

// Makes the texture for a path and stores it in a_texture. Returns 0, or 1 without a texture.
int LoadSourceTexture(const char* a_path, NiPointer<NiSourceTexture_fd6650>& a_texture);  // compared: 0xfd6650
