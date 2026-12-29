// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB names).
// Code origin: written from the pinned image listing; GString::get_desc is adapted from CommonLibSSE-NG, and the layout of TextFormat follows the merged GFxDrawTextManager_1181d70.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: GString::get_desc from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GString.cpp:272 (MIT).
// TextFormat: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); declared again because the merged GFxDrawTextManager_1181d70.h and GFxEditTextCharacter_d89370.h have none of the functions that set its parts
// TextFormat::InitByDefaultValues: GUESS(low); CrashLogger has this name for the function of the paragraph format at 0xdff170, which comes right after this one and is called beside it
// references, fontList, url, image, fontHandle, color, letterSpacing, fontSize, formatFlags, presentMask, kDefaultFontSize: GUESS(low); as in the merged GFxDrawTextManager_1181d70.h
// SetFirstFlag, SetStateFlag, a_state: GUESS(low); as in the merged unmapped/support/Ownere00740_e00740.h, which calls this class Ownere00740
// SetColor, SetFontList, SetFontSize, SetThirdFlag, SetFourthFlag, ClearLetterSpacing, ClearAlpha, ClearUrl, HasFontHandle, IsFontList, ReleaseFontHandle, a_color, a_name, a_length, a_size, a_mask: GUESS(low)
// kColorPresent, kAlphaPresent, kFontListPresent, kFontSizePresent, kThirdFlagPresent, kFourthFlagPresent, kUrlPresent, kLetterSpacingPresent, kFontHandleShift, kFontHandlePresent, kSingleFont, kThirdFlag, kFourthFlag, kAlphaBits, kDefaultFontNameLength: GUESS(low)
// GString, GString::DataDesc, GString::get_desc, size, refCount, data, GStringDH, GStringDH::heap: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because no merged GString has Clear, GetLength and AppendString together
// GString::Clear: CRASHLOGGER_PDB(59818@2026.10.24)
// GString::GetLength, GString::AppendString, GString::GetText, kHeapTypeMask, bits, a_text: GUESS(low)
// FontHandle, FontHandle::Release: GUESS(low) STANDIN; as in the merged GFxDrawTextManager_1181d70.h, declared again together with TextFormat
// GRefCountNTSImpl, GMemoryHeap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_defaultLabel_11805c0: GUESS(low); the name of the merged BSScaleformMovieLoadTask_11805c0.h for this text, here the name of the default font
// CompareNoCase_cfe300: from unmapped/support/FreeFunction_cfe300.h, labelled there
#pragma once

#include "../../unmapped/support/FreeFunction_cfe300.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

class GMemoryHeap;
class GRefCountNTSImpl;

extern const char g_defaultLabel_11805c0[];  // 0x1a3c798

// A counted text in UTF-8; the two low bits of the pointer say which heap it comes from.
class GString
{
public:
    static constexpr std::uintptr_t kHeapTypeMask = 3;

    struct DataDesc
    {
        std::size_t  size;      // 00
        std::int32_t refCount;  // 08
        char         data[4];   // 0C
    };

    std::size_t GetLength() const;                                    // in characters; callee at 0xcfeb40
    void        Clear();                                              // callee at 0xcfe280
    void        AppendString(const char* a_text, std::size_t a_length);  // callee at 0xcfdd30

    // The shared block without the bits of the heap.
    DataDesc* get_desc() const { return reinterpret_cast<DataDesc*>(bits & ~kHeapTypeMask); }
    // The characters, with a zero at the end.
    const char* GetText() const { return get_desc()->data; }

    std::uintptr_t bits;  // 00
};
static_assert(offsetof(GString::DataDesc, data) == 0xC, "GString::DataDesc::data offset");

// A string that remembers its heap.
class GStringDH : public GString
{
public:
    GMemoryHeap* heap;  // 08
};
static_assert(sizeof(GStringDH) == 0x10, "GStringDH size");

// A font that text formats share.
class FontHandle
{
public:
    void Release();  // callee at 0xd4fb80
};

// How characters look; the mask says which parts are set.
class TextFormat
{
public:
    // Bits of presentMask.
    static constexpr std::uint16_t kColorPresent = 0x0001;
    static constexpr std::uint16_t kAlphaPresent = 0x0002;
    static constexpr std::uint16_t kFontListPresent = 0x0004;
    static constexpr std::uint16_t kFontSizePresent = 0x0008;
    static constexpr std::uint16_t kThirdFlagPresent = 0x0040;
    static constexpr std::uint16_t kFourthFlagPresent = 0x0080;
    static constexpr std::uint16_t kUrlPresent = 0x0100;
    static constexpr std::uint16_t kLetterSpacingPresent = 0x0400;
    static constexpr std::uint16_t kFontHandleShift = 11;
    static constexpr std::uint16_t kFontHandlePresent = 0x0800;
    static constexpr std::uint16_t kSingleFont = 0x1000;  // the font list names one font

    // Bits of formatFlags.
    static constexpr std::uint8_t kThirdFlag = 0x04;
    static constexpr std::uint8_t kFourthFlag = 0x08;

    static constexpr std::uint32_t kAlphaBits = 0xFF000000;
    static constexpr std::uint16_t kDefaultFontSize = 12 * 20;
    static constexpr std::size_t   kDefaultFontNameLength = 15;

    void InitByDefaultValues();  // compared: 0xdff030

    void SetFirstFlag(std::uint8_t a_state);  // callee at 0xe00240
    void SetStateFlag(std::uint8_t a_state);  // callee at 0xe00740

    // Tells whether a mask has the bit of the font.
    static bool HasFontHandle(std::uint16_t a_mask) { return (a_mask >> kFontHandleShift) & 1; }

    // Sets red, green and blue and keeps the opacity.
    void SetColor(std::uint32_t a_color)
    {
        presentMask |= kColorPresent;
        color = (color & kAlphaBits) | (a_color & ~kAlphaBits);
    }

    // Makes the color opaque without a value of its own for that.
    void ClearAlpha()
    {
        color |= kAlphaBits;
        presentMask &= ~kAlphaPresent;
    }

    // Tells whether the font list is this text; capital and small letters are the same.
    bool IsFontList(const char* a_name, std::size_t a_length) const
    {
        return fontList.GetLength() == a_length && CompareNoCase_cfe300(fontList.GetText(), a_name, a_length) == 0;
    }

    // Gives the font back.
    void ReleaseFontHandle()
    {
        if (fontHandle) {
            fontHandle->Release();
        }
        fontHandle = nullptr;
        presentMask &= ~kFontHandlePresent;
    }

    // Sets the names of the fonts, with commas between them. A font that was found by another name is given back.
    void SetFontList(const char* a_name, std::size_t a_length)
    {
        if (HasFontHandle(presentMask) && !IsFontList(a_name, a_length)) {
            ReleaseFontHandle();
        }
        fontList.Clear();
        fontList.AppendString(a_name, a_length);
        presentMask |= kFontListPresent;
        if (!std::strchr(fontList.GetText(), ',')) {
            presentMask |= kSingleFont;
        } else {
            presentMask &= ~kSingleFont;
        }
    }

    // Sets the size, in twips.
    void SetFontSize(std::uint16_t a_size)
    {
        fontSize = a_size;
        presentMask |= kFontSizePresent;
    }

    // Sets one of two more parts that are on or off.
    void SetThirdFlag(bool a_state)
    {
        if (a_state) {
            formatFlags |= kThirdFlag;
        } else {
            formatFlags &= ~kThirdFlag;
        }
        presentMask |= kThirdFlagPresent;
    }

    // Sets the other one.
    void SetFourthFlag(bool a_state)
    {
        if (a_state) {
            formatFlags |= kFourthFlag;
        } else {
            formatFlags &= ~kFourthFlag;
        }
        presentMask |= kFourthFlagPresent;
    }

    // No extra room between the letters.
    void ClearLetterSpacing()
    {
        letterSpacing = 0;
        presentMask &= ~kLetterSpacingPresent;
    }

    // No link.
    void ClearUrl()
    {
        url.Clear();
        presentMask &= ~kUrlPresent;
    }

    std::uint32_t     references;     // 00
    GStringDH         fontList;       // 08
    GStringDH         url;            // 18
    GRefCountNTSImpl* image;          // 28
    FontHandle*       fontHandle;     // 30
    std::uint32_t     color;          // 38
    std::int16_t      letterSpacing;  // 3C
    std::uint16_t     fontSize;       // 3E, in twips
    std::uint8_t      formatFlags;    // 40
    std::uint16_t     presentMask;    // 42
};
static_assert(offsetof(TextFormat, fontHandle) == 0x30, "TextFormat::fontHandle offset");
static_assert(offsetof(TextFormat, fontSize) == 0x3E, "TextFormat::fontSize offset");
static_assert(offsetof(TextFormat, presentMask) == 0x42, "TextFormat::presentMask offset");
static_assert(sizeof(TextFormat) == 0x48, "TextFormat size");
