// Source exposure: mixed (the pinned image listing; declarations of the included merged headers, labelled there).
// Code origin: follows unmapped/support/FontGlyphCache_dfa120.h, the complete destructor of the same class; written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FontGlyphCache_dfa340: GUESS(low) STANDIN; declared again because FontGlyphCache_dfa120 only declares its destructor, while here it is part of the deleting one; ScaleformObject1a3c438 in unmapped/support/ScaleformObject1a3c438_df9d30.h is the same class with its constructors, on other views of the bases
// glyphs, unk18, format, name, unk40, currentFormat: GUESS(low)
// GRefCountImplCore, GPtr, GString, GlyphMap_dfa120, CountedFormat_dfa120: from the headers that unmapped/support/FontGlyphCache_dfa120.h includes or from that header, labelled there
// Adapted bodies: none written out; the class repeats the members of FontGlyphCache_dfa120 in unmapped/support/FontGlyphCache_dfa120.h
#pragma once

#include "FontGlyphCache_dfa120.h"

// The counted object that 0xdfa120 destroys; both store the same virtual table.
class FontGlyphCache_dfa340 : public GRefCountImplCore
{
public:
    // Only here so that the compiler writes the virtual table and with it the deleting destructor.
    FontGlyphCache_dfa340();
    // The members release what they hold.
    ~FontGlyphCache_dfa340() override {}  // compared as part of the deleting destructor: 0xdfa340

    GlyphMap_dfa120            glyphs;         // 10
    std::uint64_t              unk18[3];       // 18
    GPtr<CountedFormat_dfa120> format;         // 30
    GString                    name;           // 38
    std::uint64_t              unk40[2];       // 40
    GPtr<CountedFormat_dfa120> currentFormat;  // 50
};
static_assert(offsetof(FontGlyphCache_dfa340, format) == 0x30, "format offset");
static_assert(offsetof(FontGlyphCache_dfa340, name) == 0x38, "name offset");
static_assert(offsetof(FontGlyphCache_dfa340, currentFormat) == 0x50, "currentFormat offset");
static_assert(sizeof(FontGlyphCache_dfa340) == 0x58, "FontGlyphCache_dfa340 size");
