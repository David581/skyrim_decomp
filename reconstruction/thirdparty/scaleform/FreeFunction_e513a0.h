// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Scaleform::Render::Text::DocView, Paragraph, Document, ViewHandler, ScrollState, ImageSubstitutor, Scaleform::GFx::Text::EditorKit, ScaleformGlobalHeap: STANDIN GUESS(low)
// Scaleform::Render::Text::DocView::SetVScrollOffset, Scaleform::Render::Text::DocView::ClearImageSubstitutor, Scaleform::GFx::Text::EditorKit::ClearWideCursor: CRASHLOGGER_PDB(59818@2026.10.24)
// ViewHandler::Slot00, ViewHandler::Slot01, ViewHandler::Slot02, ViewHandler::OnVScroll, ImageSubstitutor::Destroyd8e070, GetMaxVScrollOffsete4db20, NotifyParagraphe503d0, SetScrollOffsete33f20, FindParagraphe76f30, cursorData, pHandler, scroll, vscroll, pImageSubstitutor, pDocView, flags, unk00, unk30, unk74, pDocument, unk18, GlobalHeapSlot3275ae0, ScaleformGlobalHeap::Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Alloc, Realloc, Free: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

// The shared allocator interface; only the used slots are named.
struct ScaleformGlobalHeap
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void* Alloc(std::size_t size, std::uint32_t flags);
    virtual void* Realloc(void* block, std::size_t size);
    virtual void Free(void* block);
};

extern ScaleformGlobalHeap* GlobalHeapSlot3275ae0;

namespace Scaleform {
namespace Render {
namespace Text {

class DocView;

struct Paragraph
{
    std::uint8_t unk00[8];
    void*        cursorData;
};

struct Document
{
    std::uint8_t unk00[1];
};

struct ViewHandler
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void OnVScroll(DocView* view, std::uint32_t offset);
};

struct ScrollState
{
    std::uint8_t unk00[0x28];
};

struct ImageSubstitutor
{
    // Runs the substitutor teardown.
    void Destroyd8e070();

    std::uint8_t unk00[1];
};

class DocView
{
public:
    // Clamps the requested offset to the scrollable range and applies it when it changed.
    bool SetVScrollOffset(std::uint32_t offset);

    // The largest allowed vertical scroll offset.
    std::uint32_t GetMaxVScrollOffsete4db20();

    // Notifies the view that a paragraph changed.
    void NotifyParagraphe503d0(Paragraph* paragraph);

    // Destroys and frees the image substitutor, if any, and clears the pointer.
    void ClearImageSubstitutor();

    std::uint8_t      unk00[0x20];
    ViewHandler*      pHandler;
    Document*         pDocument;
    std::uint8_t      unk30[0x18];
    ScrollState       scroll;
    std::uint32_t     vscroll;
    std::uint8_t      unk74[0x144];
    ImageSubstitutor* pImageSubstitutor;
};
static_assert(offsetof(DocView, pHandler) == 0x20, "pHandler sits at 0x20");
static_assert(offsetof(DocView, pDocument) == 0x28, "pDocument sits at 0x28");
static_assert(offsetof(DocView, scroll) == 0x48, "scroll sits at 0x48");
static_assert(offsetof(DocView, vscroll) == 0x70, "vscroll sits at 0x70");
static_assert(offsetof(DocView, pImageSubstitutor) == 0x1B8, "pImageSubstitutor sits at 0x1B8");

}  // namespace Text
}  // namespace Render
}  // namespace Scaleform

namespace Scaleform {
namespace GFx {
namespace Text {

class EditorKit
{
public:
    // Clears the wide cursor flag and detaches the cursor data of the last paragraph.
    void ClearWideCursor();  // compared: 0xe513a0

    std::uint8_t           unk00[0x10];
    Render::Text::DocView* pDocView;
    std::uint8_t           unk18[0x70];
    std::uint16_t          flags;
};
static_assert(offsetof(EditorKit, pDocView) == 0x10, "pDocView sits at 0x10");
static_assert(offsetof(EditorKit, flags) == 0x88, "flags sits at 0x88");

}  // namespace Text
}  // namespace GFx
}  // namespace Scaleform

// Looks up the paragraph covering a text position.
Scaleform::Render::Text::Paragraph* FindParagraphe76f30(Scaleform::Render::Text::Document* document, std::uint32_t position);
