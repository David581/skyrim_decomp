// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// GetLineLength: CRASHLOGGER_PDB(59818@2026.10.24); Scaleform::Render::Text::DocView::GetLineLength
// Functione4d700Line, Functione4d700Buffer, Functione4d700Doc, TestBit, HasNewline, IsShortFormat, GetTextLength, Iterator, IsFinished, Begin, ForceReformat, Format, memSize, unk04, shortLen, unk0C, longLen, lines, count, buffer, pos, unk00, lineBuffer, unk58, formatFlags: GUESS(low)
// Adapted bodies: none
// Sibling source: momusdigital/fnv_decomp@2b07cb3 src/speedtree/indexedgeometry_ob1_variant.cpp:557 resembles Iterator::operator+ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Origin note: Iterator::operator+ resembles momusdigital/fnv_decomp@2b07cb3 src/speedtree/indexedgeometry_ob1_variant.cpp:557 (CC0-1.0); that file was not opened while drafting and nothing was adapted from it.
#pragma once

#include <cstddef>
#include <cstdint>

struct Functione4d700Line {
    // Tests one bit of a flag word taken by value.
    static bool TestBit(std::uint32_t word, std::uint32_t bit) { return ((word >> bit) & 1) != 0; }

    // Reports whether the line ends with a newline.
    bool HasNewline() const;  // external

    bool IsShortFormat() const { return TestBit(memSize, 31); }
    std::uint32_t GetTextLength() const { return IsShortFormat() ? shortLen : longLen; }

    std::uint32_t memSize;
    std::uint8_t  unk04[0x7];
    std::uint8_t  shortLen;
    std::uint8_t  unk0C[0x14];
    std::uint32_t longLen;
};
static_assert(offsetof(Functione4d700Line, shortLen) == 0xB, "shortLen sits at 0xB");
static_assert(offsetof(Functione4d700Line, longLen) == 0x20, "longLen sits at 0x20");

struct Functione4d700Buffer {
    class Iterator {
    public:
        explicit Iterator(Functione4d700Buffer& owner) : buffer(&owner), pos(0) {}
        Iterator(const Iterator& other) : buffer(other.buffer), pos(other.pos) {}

        bool IsFinished() const
        {
            return !buffer || pos >= buffer->count || static_cast<std::int32_t>(pos) < 0;
        }

        Functione4d700Line* operator->() const { return buffer->lines[pos]; }

        Iterator operator+(std::uint32_t delta) const
        {
            Iterator it(*this);
            it.pos += delta;
            return it;
        }

        Functione4d700Buffer* buffer;
        std::uint32_t         pos;
    };

    Iterator Begin() { return Iterator(*this); }

    Functione4d700Line** lines;
    std::size_t          count;
};
static_assert(offsetof(Functione4d700Buffer, count) == 0x8, "count sits at 0x8");

struct Functione4d700Doc {
    // Rebuilds the line layout.
    void Format();  // external

    // Rebuilds the layout when either pending-reformat flag is set.
    void ForceReformat()
    {
        if (formatFlags & 3) {
            Format();
            formatFlags &= ~3;
        }
    }

    std::uint8_t         unk00[0x48];
    Functione4d700Buffer lineBuffer;
    std::uint8_t         unk58[0x170];
    std::uint8_t         formatFlags;
};
static_assert(offsetof(Functione4d700Doc, lineBuffer) == 0x48, "lineBuffer sits at 0x48");
static_assert(offsetof(Functione4d700Doc, formatFlags) == 0x1C8, "formatFlags sits at 0x1C8");

// Updates layout if dirty and returns the length of the requested line.
std::size_t GetLineLength(Functione4d700Doc* doc, std::uint32_t lineIndex, bool* outHasNewline);  // compared: 0xe4d700
