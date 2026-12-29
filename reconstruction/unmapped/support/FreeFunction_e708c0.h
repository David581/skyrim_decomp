// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// FontCache_e708c0, GlyphKey_e708c0, GlyphEntry_e708c0, GlyphSlot_e708c0, TextData_e708c0, TextRef_e708c0, Context_e708c0, Display_e708c0, ListNode_e708c0, SlotQueue_e708c0, GlyphNode_e708c0, g_fontSizes_e708c0, Functione708c0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "GFxFontCache_e73970.h"

struct ListNode_e708c0
{
    ListNode_e708c0* prev;
    ListNode_e708c0* next;
};

struct GlyphSlot_e708c0 : ListNode_e708c0
{
    std::uint8_t  unk10[0x30];
    std::uint16_t flags;  // 40
};
static_assert(offsetof(GlyphSlot_e708c0, flags) == 0x40, "GlyphSlot_e708c0::flags");

struct SlotQueue_e708c0
{
    void SendToBack(ListNode_e708c0* a_node)
    {
        a_node->prev->next = a_node->next;
        a_node->next->prev = a_node->prev;
        a_node->prev = root.prev;
        a_node->next = &root;
        root.prev->next = a_node;
        root.prev = a_node;
    }

    ListNode_e708c0 root;  // 00
};

struct GlyphKey_e708c0
{
    bool operator==(const GlyphKey_e708c0& a_rhs) const
    {
        return font == a_rhs.font && glyphIndex == a_rhs.glyphIndex && fontSize == a_rhs.fontSize &&
               flags == a_rhs.flags && blurX == a_rhs.blurX && blurY == a_rhs.blurY &&
               blurStrength == a_rhs.blurStrength && outline == a_rhs.outline;
    }

    const void*   font;          // 00
    std::uint16_t glyphIndex;    // 08
    std::uint8_t  fontSize;      // 0A
    std::uint8_t  flags;         // 0B
    std::uint8_t  blurX;         // 0C
    std::uint8_t  blurY;         // 0D
    std::uint8_t  blurStrength;  // 0E
    std::uint8_t  outline;       // 0F
};
static_assert(sizeof(GlyphKey_e708c0) == 0x10, "GlyphKey_e708c0 size");

struct GlyphNode_e708c0
{
    GlyphKey_e708c0   key;   // 00
    GlyphSlot_e708c0* slot;  // 10
};

struct GlyphEntry_e708c0
{
    GlyphKey_e708c0   key;          // 00
    GlyphNode_e708c0* node;         // 10
    std::uint16_t     nominalSize;  // 18
    std::uint8_t      unk1A[0x16];
};
static_assert(sizeof(GlyphEntry_e708c0) == 0x30, "GlyphEntry_e708c0 size");

struct FontCache_e708c0 : GFxFontCache
{
    std::uint8_t    unk50[0xB10];
    SlotQueue_e708c0 slotQueue;  // B60
    std::uint8_t    unkB70[0xB0];
    std::uint8_t    sizeTable[0x100];  // C20
};
static_assert(offsetof(FontCache_e708c0, slotQueue) == 0xB60, "FontCache_e708c0::slotQueue");
static_assert(offsetof(FontCache_e708c0, sizeTable) == 0xC20, "FontCache_e708c0::sizeTable");

struct TextData_e708c0
{
    std::uint8_t       unk00[0x20];
    GlyphEntry_e708c0* entries;     // 20
    std::uint64_t      entryCount;  // 28
    std::uint8_t       unk30[0x41];
    bool               isInvalid;  // 71
};
static_assert(offsetof(TextData_e708c0, isInvalid) == 0x71, "TextData_e708c0::isInvalid");

struct TextRef_e708c0
{
    std::uint8_t      unk00[0x10];
    TextData_e708c0*  data;   // 10
    FontCache_e708c0* cache;  // 18
};

struct Display_e708c0
{
    std::uint8_t     unk00[0x18];
    Renderer_e73970* renderer;  // 18
};

struct Context_e708c0
{
    std::uint8_t    unk00[0x68];
    Display_e708c0* display;  // 68
};

extern const std::uint32_t g_fontSizes_e708c0[];  // data: 0x20ce7f4

bool Functione708c0(FontCache_e708c0* a_cache, TextRef_e708c0* a_text, Context_e708c0* a_context, float a_scale);  // compared: 0xe708c0
