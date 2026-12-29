// Source exposure: mixed (community headers and CrashLogger PDB names through GHashSetBase.h and HeapString.h; the pinned image listing).
// Code origin: original stand-in types from the pinned image listing; the entry's constructor follows the community header cited below, and the tables are the adapted templates of GHashSetBase.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NamedFont_df9920: GUESS(low) STANDIN; the object of GFxNamedFont in thirdparty/scaleform/GFxNamedFont_d5a280.h, declared again because that header brings another GString and GMemoryHeap than GHashSetBase.h and its font class has no style flags
// FontResource_df9920, FontFace_df9920: GUESS(low) STANDIN; GFxFontResource and GFxFontFace of the same header, declared again for the same reason
// GetName, refCount, unk0C, unk10, unk14, unk18, styleFlags, library, font, list, name, unk20, unk24, unk28: GUESS(low)
// Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E: GUESS(low); virtual slots whose names are unknown
// GetFontName, GetStyle, kStyleMask, desc, faceFlags: GUESS(low)
// HashTypes_df9920, Table, FontPtr, a_font, a_src: GUESS(low) STANDIN; the game's own names for these types are not known
// FontHash, fontName: GUESS(low) STANDIN; the hash of the set
// FontEntry, Base, a_entry, a_key, a_next: GUESS(low) STANDIN; GHashsetCachedEntry with the constructor from a key that the community header gives it
// GHashSet, GHashsetCachedEntry, AutoHashAllocator, HeapString, GetDesc, kSizeMask, SPInt, UPInt: from GHashSetBase.h and HeapString.h in thirdparty/scaleform, labelled there
// Adapted bodies: the constructor of FontEntry from a key from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GHashsetCachedEntry.h (MIT)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "GHashSetBase.h"
#include "HeapString.h"

// The letters of a font. Partial virtual table.
class FontFace_df9920
{
public:
    virtual ~FontFace_df9920();           // 00
    virtual void        Slot01();         // 01
    virtual void        Slot02();         // 02
    virtual void        Slot03();         // 03
    virtual void        Slot04();         // 04
    virtual void        Slot05();         // 05
    virtual void        Slot06();         // 06
    virtual void        Slot07();         // 07
    virtual void        Slot08();         // 08
    virtual void        Slot09();         // 09
    virtual void        Slot0A();         // 0A
    virtual void        Slot0B();         // 0B
    virtual void        Slot0C();         // 0C
    virtual void        Slot0D();         // 0D
    virtual void        Slot0E();         // 0E
    virtual const char* GetName() const;  // 0F

    std::int32_t  refCount;    // 08
    std::uint32_t unk0C;       // 0C
    float         unk10;       // 10
    float         unk14;       // 14
    float         unk18;       // 18
    std::uint32_t styleFlags;  // 1C
};
static_assert(offsetof(FontFace_df9920, styleFlags) == 0x1C, "FontFace_df9920::styleFlags offset");

// The resource that holds a font. Partial view.
class FontResource_df9920
{
public:
    virtual ~FontResource_df9920();  // 00

    std::int32_t     refCount;  // 08
    void*            library;   // 10
    FontFace_df9920* font;      // 18
};
static_assert(offsetof(FontResource_df9920, font) == 0x18, "FontResource_df9920::font offset");

// A font as a text field uses it, together with the name and the style that the field asked for. Partial view.
class NamedFont_df9920
{
public:
    static constexpr UPInt kStyleMask = 3;

    // The name that was asked for, or the name of the font itself when none is kept.
    const char* GetFontName() const
    {
        const GString::DataDesc* desc = name.GetDesc();
        return (desc->capacity & HeapString::kSizeMask) == 0 ? font->font->GetName() : desc->data;
    }

    // The two style bits of the font together with those that were asked for.
    UPInt GetStyle() const
    {
        const UPInt faceFlags = font->font->styleFlags;
        return (faceFlags | styleFlags) & kStyleMask;
    }

    std::int32_t         refCount;    // 00
    void*                list;        // 08
    std::uint32_t        styleFlags;  // 10
    LocalHeapString      name;        // 18
    float                unk20;       // 20
    float                unk24;       // 24
    float                unk28;       // 28
    FontResource_df9920* font;        // 30
};
static_assert(offsetof(NamedFont_df9920, name) == 0x18, "NamedFont_df9920::name offset");
static_assert(offsetof(NamedFont_df9920, font) == 0x30, "NamedFont_df9920::font offset");

// A set of named fonts.
struct HashTypes_df9920
{
    // What the set stores: a font that the set does not count. It is a type of its own because the set is searched by name
    // and style; the search at 0xdfb620 never compares addresses.
    struct FontPtr
    {
        // Points to a font.
        FontPtr(NamedFont_df9920* a_font) :
            font(a_font)
        {}

        // Points to the same font.
        FontPtr(const FontPtr& a_src) :
            font(a_src.font)
        {}

        NamedFont_df9920* font;  // 00
    };

    // Hashes the name without regard to case and mixes the style in.
    struct FontHash
    {
        UPInt operator()(const FontPtr& a_font) const
        {
            const char* fontName = a_font.font->GetFontName();
            return GString::BernsteinHashFunctionCIS(fontName, std::strlen(fontName)) ^ a_font.font->GetStyle();
        }
    };

    // An entry that is built from a stored value, as the community's entry is. The one in GHashSetBase.h takes a key of
    // any type and converts it only while it fills the entry.
    class FontEntry : public GHashsetCachedEntry<FontPtr, FontHash>
    {
    public:
        using Base = GHashsetCachedEntry<FontPtr, FontHash>;

        // Copies the link, the stored hash and the value.
        FontEntry(const FontEntry& a_entry) :
            Base(a_entry)
        {}

        // Holds a value that is linked to the given place.
        FontEntry(const FontPtr& a_key, SPInt a_next) :
            Base(a_key, a_next)
        {}
    };

    using Table = GHashSet<FontPtr, FontHash, AutoHashAllocator<0x2>, FontEntry>;  // compared: 0xdf9920
};
