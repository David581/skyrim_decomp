// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations and src/RE/G/GString.cpp; CrashLogger PDB names; GFxDrawTextImpl_1181c50.h, labelled there; FO4 sibling resemblances named below).
// Code origin: the bodies named under Adapted bodies are adapted from community source; the rest is read from the pinned image listing.
// GFxDrawText, GFxDrawTextManager: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// GFxDrawText::ProcessImageTags: CRASHLOGGER_PDB(59818@2026.10.24)
// Scaleform::String, Scaleform::StringDH, Scaleform::StringDH::StringDH, Scaleform::Render::Text::TextFormat: CRASHLOGGER_PDB(59818@2026.10.24)
// Scaleform::Render::Text::ParagraphFormat, Scaleform::Render::Text::DocView, GRefCountNTSImpl, RefPtr, MemoryHeap, g_globalHeap, Free, GetTextHeight, GetTextWidth, SetHtml, SetText, ptr: from GFxDrawTextImpl_1181c50.h, labelled there
// StringData, StringData::size, StringData::refCount, StringData::text: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); GString::DataDesc there
// String::Pointer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); GString::DataDescUnion there
// StringData::Release, String::GetData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); adapted bodies
// StringData::Users, StringData::Users::number, StringData::Users::LeavesNone, StringData::RemoveUser, String::GetText, String::GetLength, kHeapTypeMask, String::pointer, heap: GUESS(low)
// kBlack, FontHandle, HtmlImageArray, TextParams, TextSize, DrawTextState, the members of these and of TextFormat: GUESS(low) STANDIN
// TextFormat::Merge, SetFontList, SetBold, SetItalic, SetUnderline, SetColor, SetFontSize, kColorPresent, kFontSizePresent, kTwipsPerFontUnit, kFontSizeLimit, kLargestFontSize, a_names, a_length, a_bold, a_italic, a_underline, a_color: GUESS(low)
// DocView::UpdateDefaultTextFormat, format, defFmt: GUESS(low); follows DocView::UpdateDefaultParagraphFormat in GFxDrawTextImpl_1181c50.h
// GetTextSize, GetHtmlTextSize, CheckFontStates, MakeView, ApplyParams, state, unk00, kTwipsPerPixel, kGutter, PixelsToTwips, TwipsToPixels, GetUtf8Length_d05b60, GetWideLength_cfc570: GUESS(low)
// a_heap, a_height, a_html, a_images, a_manager, a_number, a_other, a_paragraphFormat, a_params, a_pixels, a_size, a_text, a_textFormat, a_twips, a_view, a_width, alignment, bits, capacity, color, data, defaultParams, fontHandle, fontList, fontName, fontSize, fontStyle, formatFlags, height, image, images, indent, leading, leftMargin, letterSpacing, multiline, paragraphFormat, params, plain, presentMask, rightMargin, textFormat, underline, unk000, url, verticalAlignment, view, width, wordWrap: GUESS(low)
// Adapted bodies: StringData::Release and String::GetData from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GString.cpp:24 and :272 (MIT).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140b34ca0.cpp:87 resembles String::~String (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14221d100.cpp:8 resembles PixelsToTwips (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "GFxDrawTextImpl_1181c50.h"

namespace Scaleform {

// The block that equal strings share: the size of the text, the number of strings that use it, then the text.
struct StringData
{
    // How many strings used the text before one of them was taken away.
    class Users
    {
    public:
        // Keeps the number from before one string was taken away.
        explicit Users(long a_number)
            : number(a_number)
        {
        }

        // Tells whether no string is left.
        bool LeavesNone() const { return number - 1 == 0; }

    private:
        long number;
    };

    // Takes one string away. Strings on several threads can share one text.
    Users RemoveUser() { return Users(_InterlockedExchangeAdd(&refCount, -1)); }

    // Takes one string away; the last one frees the text.
    void Release()
    {
        if (RemoveUser().LeavesNone()) {
            g_globalHeap->Free(this);
        }
    }

    std::size_t size;  // 00
    // volatile: the number changes through interlocked operations only
    volatile long refCount;  // 08
    char          text[4];   // 0C
};
static_assert(offsetof(StringData, text) == 0xC, "StringData::text sits at 0xC");

// A text in UTF-8. The two low bits of the pointer say which heap the text lies on.
class String
{
public:
    static constexpr std::uintptr_t kHeapTypeMask = 3;

    union Pointer
    {
        StringData*    data;
        std::uintptr_t bits;
    };

    String(const String& a_other);  // callee at 0xcfc640
    // Gives up its share of the text.
    ~String() { GetData()->Release(); }

    std::size_t GetLength() const;  // in characters; callee at 0xcfeb40
    // The characters, with a zero at the end.
    const char* GetText() const { return GetData()->text; }

    // Returns the shared block without the bits of the heap.
    StringData* GetData() const
    {
        Pointer plain = pointer;
        plain.bits &= ~kHeapTypeMask;
        return plain.data;
    }

    Pointer pointer;  // 00
};
static_assert(sizeof(String) == 0x8, "String has size 0x8");

// A string that remembers the heap of its text.
class StringDH : public String
{
public:
    explicit StringDH(MemoryHeap* a_heap);  // an empty text; callee at 0xcfcc30

    MemoryHeap* heap;  // 08
};
static_assert(sizeof(StringDH) == 0x10, "StringDH has size 0x10");

namespace Render {
namespace Text {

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
    static constexpr std::uint32_t kBlack = 0xFF000000;

    // Bits of presentMask.
    static constexpr std::uint16_t kColorPresent = 0x1;
    static constexpr std::uint16_t kFontSizePresent = 0x8;

    static constexpr float         kTwipsPerFontUnit = 20.0f;
    static constexpr double        kFontSizeLimit = 3276.8;       // sizes from here on are stored as the largest one
    static constexpr std::uint16_t kLargestFontSize = 0xFFFF;

    // Black text with no other part set.
    explicit TextFormat(MemoryHeap* a_heap)
        : refCount(1)
        , fontList(a_heap)
        , url(a_heap)
        , image{ nullptr }
        , fontHandle{ nullptr }
        , color(kBlack)
        , letterSpacing(0)
        , fontSize(0)
        , formatFlags(0)
        , presentMask(0)
    {
    }

    // The parts that either format sets; where both set one, the other format's is taken.
    TextFormat Merge(const TextFormat& a_other) const;  // callee at 0xdffb60

    void SetFontList(const char* a_names, std::size_t a_length = static_cast<std::size_t>(-1));  // callee at 0xe005f0
    void SetBold(bool a_bold);            // callee at 0xe00240
    void SetItalic(bool a_italic);        // callee at 0xe00740
    void SetUnderline(bool a_underline);  // callee at 0xe00970

    void SetColor(std::uint32_t a_color)
    {
        color = a_color;
        presentMask |= kColorPresent;
    }

    // Takes a size in pixels.
    void SetFontSize(float a_size)
    {
        if (a_size < kFontSizeLimit) {
            fontSize = static_cast<std::uint16_t>(static_cast<std::int32_t>(a_size * kTwipsPerFontUnit));
        } else {
            fontSize = kLargestFontSize;
        }
        presentMask |= kFontSizePresent;
    }

    std::uint32_t            refCount;       // 00
    StringDH                 fontList;       // 08
    StringDH                 url;            // 18
    RefPtr<GRefCountNTSImpl> image;          // 28
    RefPtr<FontHandle>       fontHandle;     // 30
    std::uint32_t            color;          // 38
    std::int16_t             letterSpacing;  // 3C
    std::uint16_t            fontSize;       // 3E, in twips
    std::uint8_t             formatFlags;    // 40
    std::uint16_t            presentMask;    // 42
};
static_assert(offsetof(TextFormat, presentMask) == 0x42, "TextFormat::presentMask sits at 0x42");
static_assert(sizeof(TextFormat) == 0x48, "TextFormat has size 0x48");

inline void DocView::UpdateDefaultTextFormat(const TextFormat& format)
{
    const TextFormat* defFmt = styledText->defaultTextFormat;
    styledText->SetDefaultTextFormat(defFmt->Merge(format));
}

// The images that an HTML text names.
class HtmlImageArray
{
public:
    // An empty list on this heap.
    explicit HtmlImageArray(MemoryHeap* a_heap) : images(nullptr), size(0), capacity(0), heap(a_heap) {}
    ~HtmlImageArray();  // callee at 0xd8de50

    void*       images;    // 00
    std::size_t size;      // 08
    std::size_t capacity;  // 10
    MemoryHeap* heap;      // 18
};
static_assert(sizeof(HtmlImageArray) == 0x20, "HtmlImageArray has size 0x20");

}  // namespace Text
}  // namespace Render
}  // namespace Scaleform

// How a text is to be drawn.
struct TextParams
{
    std::uint32_t     color;              // 00
    std::uint32_t     alignment;          // 04
    std::uint32_t     verticalAlignment;  // 08
    std::uint32_t     fontStyle;          // 0C; guess: bold, slanted or both
    float             fontSize;           // 10, in pixels
    Scaleform::String fontName;           // 18
    bool              underline;          // 20
    bool              multiline;          // 21
    bool              wordWrap;           // 22
    std::int32_t      leading;            // 24
    std::int32_t      indent;             // 28
    std::uint32_t     leftMargin;         // 2C
    std::uint32_t     rightMargin;        // 30
};
static_assert(offsetof(TextParams, multiline) == 0x21, "TextParams::multiline sits at 0x21");
static_assert(offsetof(TextParams, rightMargin) == 0x30, "TextParams::rightMargin sits at 0x30");
static_assert(sizeof(TextParams) == 0x38, "TextParams has size 0x38");

// The room that a text takes, in pixels.
struct TextSize
{
    // A room of this width and height.
    TextSize(float a_width, float a_height) : width(a_width), height(a_height) {}

    float width;   // 00
    float height;  // 04
};

// What the manager keeps between its calls.
struct DrawTextState
{
    std::uint8_t unk000[0x330];  // 000
    TextParams   defaultParams;  // 330
};
static_assert(offsetof(DrawTextState, defaultParams) == 0x330, "DrawTextState::defaultParams sits at 0x330");

constexpr float kTwipsPerPixel = 20.0f;
constexpr float kGutter = 4.0f;  // guess: two pixels on each side of a text

// Pixels as twips, the unit of the layout.
inline float PixelsToTwips(float a_pixels) { return a_pixels * kTwipsPerPixel; }
// Twips as pixels.
inline float TwipsToPixels(float a_twips) { return a_twips / kTwipsPerPixel; }

// The number of characters of a UTF-8 text; with -1 as the size the text ends at its zero.
std::int64_t GetUtf8Length_d05b60(const char* a_text, std::int64_t a_size = -1);  // callee at 0xd05b60
std::size_t  GetWideLength_cfc570(const wchar_t* a_text);                         // callee at 0xcfc570

class GFxDrawTextManager;

// A text that the manager draws.
class GFxDrawText
{
public:
    // Finds the images that an HTML text names and puts them into the view.
    static void ProcessImageTags(
        Scaleform::Render::Text::DocView* a_view, GFxDrawTextManager* a_manager,
        const Scaleform::Render::Text::HtmlImageArray& a_images);  // callee at 0x1182f20
};

// Makes texts that are drawn without a movie and measures them.
class GFxDrawTextManager
{
public:
    using String = Scaleform::String;
    using TextFormat = Scaleform::Render::Text::TextFormat;
    using ParagraphFormat = Scaleform::Render::Text::ParagraphFormat;
    using DocView = Scaleform::Render::Text::DocView;
    using HtmlImageArray = Scaleform::Render::Text::HtmlImageArray;

    TextSize GetHtmlTextSize(const String& a_html, float a_width, const TextParams* a_params);   // compared: 0x1181d70
    TextSize GetHtmlTextSize(const char* a_html, float a_width, const TextParams* a_params);     // compared: 0x1182040
    TextSize GetHtmlTextSize(const wchar_t* a_html, float a_width, const TextParams* a_params);  // compared: 0x1182310
    TextSize GetTextSize(const String& a_text, float a_width, const TextParams* a_params);       // compared: 0x1182710
    TextSize GetTextSize(const char* a_text, float a_width, const TextParams* a_params);         // compared: 0x1182970
    TextSize GetTextSize(const wchar_t* a_text, float a_width, const TextParams* a_params);      // compared: 0x1182bc0

    void     CheckFontStates();  // callee at 0x1180f60
    DocView* MakeView(
        const TextParams& a_params, const TextFormat* a_textFormat, const ParagraphFormat* a_paragraphFormat, float a_width,
        float a_height);  // callee at 0x1181360
    void ApplyParams(
        DocView* a_view, const TextParams& a_params, const TextFormat* a_textFormat,
        const ParagraphFormat* a_paragraphFormat);  // callee at 0x1184870

    std::uint64_t  unk00[3];  // 00
    DrawTextState* state;     // 18
    MemoryHeap*    heap;      // 20
};
static_assert(offsetof(GFxDrawTextManager, state) == 0x18, "GFxDrawTextManager::state sits at 0x18");
static_assert(offsetof(GFxDrawTextManager, heap) == 0x20, "GFxDrawTextManager::heap sits at 0x20");
