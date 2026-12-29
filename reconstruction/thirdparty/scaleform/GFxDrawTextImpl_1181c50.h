// Source exposure: mixed (CrashLogger PDB names; FO3 and FO4 sibling resemblances named below; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// GFxDrawTextImpl: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// GFxDrawTextImpl::dtor, GFxDrawTextImpl::GetAlignment, GFxDrawTextImpl::SetAlignment, GFxDrawTextImpl::SetRendererFloat, GFxDrawTextImpl::SetRendererString, GFxDrawTextImpl::SetColor, GFxDrawTextImpl::SetFont, GFxDrawTextImpl::SetFontSize, GFxDrawTextImpl::SetFontStyle, GFxDrawTextImpl::SetUnderline: CRASHLOGGER_PDB(59818@2026.10.24)
// GRefCountImplCore, GRefCountImplCore::~GRefCountImplCore, GRefCountNTSImpl, GRefCountNTSImpl::Release: CRASHLOGGER_PDB(59818@2026.10.24)
// Scaleform::Render::Text::ParagraphFormat, Scaleform::Render::Text::ParagraphFormat::FreeTabStops, Scaleform::Render::Text::TextFormat: CRASHLOGGER_PDB(59818@2026.10.24)
// Scaleform::Render::Text::DocView, Scaleform::Render::Text::DocView::SetParagraphFormat, Scaleform::Render::Text::DocView::SetTextFormat: CRASHLOGGER_PDB(59818@2026.10.24)
// Scaleform::Render::Text::StyledText, MemoryHeap, g_globalHeap, GFxDrawTextBase, RefPtr, RendererParams, RendererParamsPtr: GUESS(low)
// Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0B, Alloc, Free, SetPtr, GetTextAndParagraphFormat, SetDefaultParagraphFormat, UpdateDefaultParagraphFormat, Merge, refCount, tabStops, blockIndent, indent, leading, leftMargin, rightMargin, presentMask, defaultParagraphFormat, styledText, unk00, unk08, unk20, unk40, unk70, manager, docView, cachedData, heap, userData, ptr: GUESS(low)
// StyledText::SetDefaultTextFormat, StyledText::defaultTextFormat, DocView::UpdateDefaultTextFormat, format, startPos, endPos, color, fontName, fontSize, fontStyle, underline: GUESS(low)
// DocView::GetTextWidth, DocView::GetTextHeight, DocView::SetText, DocView::SetHtml, HtmlImageArray, html, condenseWhite, images, styleSheet, textFormat, paraFormat, text, size: GUESS(low)
// Adapted bodies: none
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00420000_o2.cpp:20098 resembles RefPtr::~RefPtr (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Origin note: RefPtr::~RefPtr resembles momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00420000_o2.cpp:20098 (CC0-1.0); that file was not opened while drafting and nothing was adapted from it.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140300000_4_o2.cpp:1015 resembles RefPtr::~RefPtr (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

class MemoryHeap
{
public:
    virtual void  Slot00();
    virtual void  Slot01();
    virtual void  Slot02();
    virtual void  Slot03();
    virtual void  Slot04();
    virtual void  Slot05();
    virtual void  Slot06();
    virtual void  Slot07();
    virtual void  Slot08();
    virtual void  Slot09();
    virtual void* Alloc(std::size_t byteCount, void* allocInfo);
    virtual void  Slot0B();
    virtual void  Free(void* ptr);
};

extern MemoryHeap* g_globalHeap;

class GRefCountImplCore
{
public:
    virtual ~GRefCountImplCore();

    std::uint64_t unk08;
};

class GRefCountNTSImpl
{
public:
    void Release();
};

class GFxDrawTextBase : public GRefCountImplCore
{
public:
    static void operator delete(void* ptr)
    {
        g_globalHeap->Free(ptr);
    }

    ~GFxDrawTextBase() override {}
};

template <typename T>
struct RefPtr
{
    ~RefPtr()
    {
        if (ptr) {
            ptr->Release();
        }
    }

    T* operator->() const
    {
        return ptr;
    }

    T* ptr;
};

struct RendererParams;

struct RendererParamsPtr
{
    ~RendererParamsPtr();
    void SetPtr(RendererParams* value);

    RendererParams* ptr;
};

namespace Scaleform {
namespace Render {
namespace Text {

class ParagraphFormat
{
public:
    ParagraphFormat()
        : refCount(1)
        , tabStops(nullptr)
        , blockIndent(0)
        , indent(0)
        , leading(0)
        , leftMargin(0)
        , rightMargin(0)
        , presentMask(0)
    {
    }

    ~ParagraphFormat()
    {
        FreeTabStops();
    }

    void            FreeTabStops();
    ParagraphFormat Merge(const ParagraphFormat& other) const;

    std::uint32_t  refCount;
    std::uint32_t* tabStops;
    std::uint16_t  blockIndent;
    std::int16_t   indent;
    std::int16_t   leading;
    std::uint16_t  leftMargin;
    std::uint16_t  rightMargin;
    std::uint16_t  presentMask;
};
static_assert(offsetof(ParagraphFormat, tabStops) == 0x8, "tabStops sits at 0x8");
static_assert(offsetof(ParagraphFormat, blockIndent) == 0x10, "blockIndent sits at 0x10");
static_assert(offsetof(ParagraphFormat, rightMargin) == 0x18, "rightMargin sits at 0x18");
static_assert(offsetof(ParagraphFormat, presentMask) == 0x1A, "presentMask sits at 0x1A");
static_assert(sizeof(ParagraphFormat) == 0x20, "ParagraphFormat has size 0x20");

class TextFormat;

class StyledText
{
public:
    void GetTextAndParagraphFormat(void* textFormat, ParagraphFormat* paraFormat, std::size_t startPos, std::size_t endPos);
    void SetDefaultParagraphFormat(const ParagraphFormat& format);
    void SetDefaultTextFormat(const TextFormat& format);  // callee at 0xe45180

    std::uint8_t     unk00[0x30];
    ParagraphFormat* defaultParagraphFormat;
    TextFormat*      defaultTextFormat;  // 38
};
static_assert(offsetof(StyledText, defaultParagraphFormat) == 0x30, "defaultParagraphFormat sits at 0x30");
static_assert(offsetof(StyledText, defaultTextFormat) == 0x38, "defaultTextFormat sits at 0x38");

class HtmlImageArray;

class DocView : public GRefCountNTSImpl
{
public:
    void SetParagraphFormat(const ParagraphFormat& format, std::size_t startPos, std::size_t endPos);

    void UpdateDefaultParagraphFormat(const ParagraphFormat& format)
    {
        const ParagraphFormat* defFmt = styledText->defaultParagraphFormat;
        styledText->SetDefaultParagraphFormat(defFmt->Merge(format));
    }

    void SetTextFormat(const TextFormat& format, std::size_t startPos, std::size_t endPos);  // callee at 0xe50030
    // Gives new text the parts that the format sets; defined where TextFormat is complete.
    void UpdateDefaultTextFormat(const TextFormat& format);

    float GetTextWidth();   // callee at 0xe4dea0, in twips
    float GetTextHeight();  // callee at 0xe4de60, in twips

    // Replace the text; with the default size it ends at its zero.
    void SetText(const char* text, std::size_t size = static_cast<std::size_t>(-1));     // callee at 0xe4ffd0
    void SetText(const wchar_t* text, std::size_t size = static_cast<std::size_t>(-1));  // callee at 0xe50000

    // Replace the text by the one an HTML text describes and list the images that it names.
    void SetHtml(
        const char* html, std::size_t size, bool condenseWhite, HtmlImageArray* images, const void* styleSheet = nullptr,
        const TextFormat* textFormat = nullptr, const ParagraphFormat* paraFormat = nullptr);  // callee at 0xe4f680
    void SetHtml(
        const wchar_t* html, std::size_t size, bool condenseWhite, HtmlImageArray* images, const void* styleSheet = nullptr,
        const TextFormat* textFormat = nullptr, const ParagraphFormat* paraFormat = nullptr);  // callee at 0xe4f730

    std::uint8_t unk00[0x10];
    StyledText*  styledText;
};
static_assert(offsetof(DocView, styledText) == 0x10, "styledText sits at 0x10");

}  // namespace Text
}  // namespace Render
}  // namespace Scaleform

class GFxDrawTextImpl : public GFxDrawTextBase
{
public:
    GFxDrawTextImpl();
    ~GFxDrawTextImpl() override;
    // Reads the text paragraph alignment and maps it to the draw-text alignment enum.
    std::uint32_t GetAlignment() const;  // compared: 0x1181c50
    void          SetAlignment(std::uint32_t alignment);
    void          SetRendererFloat(float value);
    void          SetRendererString(const char* value);

    // Each of these changes one part of the look of the characters from startPos up to endPos, and of new text.
    void SetColor(const std::uint32_t& color, std::size_t startPos, std::size_t endPos);       // compared: 0x1183670
    void SetFont(const char* fontName, std::size_t startPos, std::size_t endPos);              // compared: 0x1183cf0
    void SetFontSize(float fontSize, std::size_t startPos, std::size_t endPos);                // compared: 0x1183ea0
    void SetFontStyle(std::uint32_t fontStyle, std::size_t startPos, std::size_t endPos);      // compared: 0x1184070
    void SetUnderline(bool underline, std::size_t startPos, std::size_t endPos);               // compared: 0x1184bd0

    RefPtr<GRefCountNTSImpl>                  manager;
    RefPtr<Scaleform::Render::Text::DocView>  docView;
    std::uint8_t                              unk20[0x18];
    void*                                     cachedData;
    std::uint8_t                              unk40[0x20];
    MemoryHeap*                               heap;
    RendererParamsPtr                         userData;
    std::uint8_t                              unk70[0x10];
};
static_assert(offsetof(GFxDrawTextImpl, manager) == 0x10, "manager sits at 0x10");
static_assert(offsetof(GFxDrawTextImpl, docView) == 0x18, "docView sits at 0x18");
static_assert(offsetof(GFxDrawTextImpl, cachedData) == 0x38, "cachedData sits at 0x38");
static_assert(offsetof(GFxDrawTextImpl, heap) == 0x60, "heap sits at 0x60");
static_assert(offsetof(GFxDrawTextImpl, userData) == 0x68, "userData sits at 0x68");
static_assert(sizeof(GFxDrawTextImpl) == 0x80, "GFxDrawTextImpl has size 0x80");
