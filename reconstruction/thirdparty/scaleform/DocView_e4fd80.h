// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// DocView: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// DocView::SetHScrollOffset, DocView::UpdateFormat, DocView::GetMaxHScroll, DocView::listener, DocView::lineBuffer, DocView::flags, LineBuffer, LineBuffer::SetHScrollOffset, LineBuffer::hscrollOffset, ScrollListener, ScrollListener::Slot01, ScrollListener::Slot02, offset, maxScroll, unk00, unk28, unk3C, unk88: GUESS(low)
// Adapted bodies: none
#pragma once
#include <cstddef>
#include <cstdint>

class DocView;

class ScrollListener {
public:
    virtual ~ScrollListener() = default;
    virtual void Slot01();
    virtual void Slot02(DocView* view, std::uint32_t offset);
};

struct LineBuffer {
    // Applies the requested horizontal scroll offset.
    void SetHScrollOffset(std::uint32_t offset);  // external

    std::uint8_t  unk00[0x3C];
    std::uint32_t hscrollOffset;
};
static_assert(offsetof(LineBuffer, hscrollOffset) == 0x3C, "hscrollOffset sits at 0x3C");

class DocView {
public:
    // Sets the horizontal scroll offset, clamping it to the maximum range.
    bool SetHScrollOffset(std::uint32_t offset);  // compared: 0xe4fd80

    // Refreshes pending layout state when dirty flags are set.
    void UpdateFormat();  // external

    // Returns the maximum valid horizontal scroll offset.
    std::uint32_t GetMaxHScroll();  // external

    std::uint8_t    unk00[0x20];
    ScrollListener* listener;
    std::uint8_t    unk28[0x20];
    LineBuffer      lineBuffer;
    std::uint8_t    unk88[0x140];
    std::uint8_t    flags;
};
static_assert(offsetof(DocView, listener) == 0x20, "listener sits at 0x20");
static_assert(offsetof(DocView, lineBuffer) == 0x48, "lineBuffer sits at 0x48");
static_assert(offsetof(DocView, lineBuffer) + offsetof(LineBuffer, hscrollOffset) == 0x84, "hscrollOffset sits at 0x84");
static_assert(offsetof(DocView, flags) == 0x1C8, "flags sits at 0x1C8");
