// Source exposure: mixed (the pinned image listing; thirdparty/scaleform/TextStyleRecord_e3d690.h).
// Code origin: reconstruction from the listing; CopyFrom and member names follow ParagraphFormat_e3d690 in that header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Format_e00070, TabStops_e00070, Heap_e00070, their members, g_heap3275ae0_e00070, a_self, a_result, a_other, a_tabStops: STANDIN GUESS(low)
// Functione00070, Copydfe500: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Heap_e00070
{
    virtual void unk00();
    virtual void unk08();
    virtual void unk10();
    virtual void unk18();
    virtual void unk20();
    virtual void unk28();
    virtual void unk30();
    virtual void unk38();
    virtual void unk40();
    virtual void unk48();
    virtual void unk50();
    virtual void unk58();
    virtual void unk60(void* a_block);
};

extern Heap_e00070* g_heap3275ae0_e00070;  // data at 0x3275ae0

struct TabStops_e00070
{
    std::uint32_t count;  // 00
};

// A set of paragraph settings, each with a bit that says whether it was given.
struct Format_e00070
{
    // Makes this a new set with one reference and its own list of tab stops.
    void CopyFrom(const Format_e00070& a_other)
    {
        refCount = 1;
        tabStops = nullptr;
        blockIndent = a_other.blockIndent;
        indent = a_other.indent;
        leading = a_other.leading;
        leftMargin = a_other.leftMargin;
        rightMargin = a_other.rightMargin;
        presentMask = a_other.presentMask;
        Copydfe500(a_other.tabStops);
    }

    void Copydfe500(const TabStops_e00070* a_tabStops);  // callee at 0xdfe500

    void SetTabStops(const TabStops_e00070* a_tabStops)
    {
        if (a_tabStops && a_tabStops->count > 0)
        {
            Copydfe500(a_tabStops);
            presentMask |= 0x40;
        }
        else
        {
            g_heap3275ae0_e00070->unk60(tabStops);
            tabStops = nullptr;
            presentMask &= ~0x40;
        }
    }

    bool IsAlignmentSet() const { return (presentMask & 0x1) != 0; }
    bool IsBlockIndentSet() const { return (presentMask & 0x2) != 0; }
    bool IsIndentSet() const { return (presentMask & 0x4) != 0; }
    bool IsLeadingSet() const { return (presentMask & 0x8) != 0; }
    bool IsLeftMarginSet() const { return (presentMask & 0x10) != 0; }
    bool IsRightMarginSet() const { return (presentMask & 0x20) != 0; }
    bool IsTabStopsSet() const { return (presentMask & 0x40) != 0; }
    bool IsBulletSet() const { return (presentMask & 0x80) != 0; }
    bool IsDisplaySet() const { return (presentMask & 0x100) != 0; }

    std::uint32_t GetAlignment() const { return (presentMask & 0x600) >> 9; }
    std::uint32_t GetDisplay() const { return (presentMask & 0x1800) >> 11; }
    bool          IsBullet() const { return (presentMask & 0x8080) == 0x8080; }

    void SetAlignment(std::uint32_t a_alignment)
    {
        presentMask = static_cast<std::uint16_t>((presentMask & ~0x600) | ((a_alignment << 9) & 0x600) | 0x1);
    }

    void SetBullet(bool a_bullet)
    {
        if (a_bullet)
        {
            presentMask |= 0x8000;
        }
        else
        {
            presentMask &= ~0x8000;
        }
        presentMask |= 0x80;
    }

    void SetDisplay(std::uint32_t a_display)
    {
        presentMask &= ~0x1800;
        presentMask |= ((a_display << 11) & 0x1800) | 0x100;
    }

    std::uint32_t    refCount;     // 00
    TabStops_e00070* tabStops;     // 08
    std::uint16_t    blockIndent;  // 10
    std::uint16_t    indent;       // 12
    std::uint16_t    leading;      // 14
    std::uint16_t    leftMargin;   // 16
    std::uint16_t    rightMargin;  // 18
    std::uint16_t    presentMask;  // 1A
};
static_assert(sizeof(Format_e00070) == 0x20, "Format_e00070 size");

Format_e00070* Functione00070(const Format_e00070* a_self, Format_e00070* a_result, const Format_e00070& a_other);  // 0xe00070
