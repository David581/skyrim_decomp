// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; locations in the Fallout 4 sibling, through GRefCountImplCore.h).
// Code origin: written from the pinned image listing after the merged twin thirdparty/scaleform/TextDocument_e50940, the complete destructor of the same class.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TextDocument_e50b50: STANDIN GUESS(low); the class of the merged twin. Declared again because the counted base in thirdparty/scaleform/TextDocument_e50940.h has no operator delete, and the deleting destructor gives the object back to the heap of the library
// TextFormat, ParagraphFormat: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); declared again for the same reason, with only what this function needs
// FormatPointer, FormatPointer::~FormatPointer, CursorManager, TextSystem, TextOwner, LineList, HighlightList: STANDIN GUESS(low); as in the merged twin, declared again with it for the same reason
// HighlightState, HighlightState::unk00, unk04, unk08, HighlightList::entries, count, unk10, states, unk80, unk81, unk84: STANDIN GUESS(low); entries and count as in the merged unmapped/support/FreeFunction_e3b6a0.h, the rest from the places that the function at 0xe505a0 sets; it was not seen setting the first three values of unk10
// refCount, format, held, Functione76d50, a_cursor, Functione48c80, unk00, system, Functione3e8c0, a_object, data, size, capacity, kNumCursors, textFormat, owner, unk20, lines, paragraphFormat, highlights, cursors, unkF8, cursorSystem, manager, i: GUESS(low); as in the merged twin, offsets from the listing
// GRefCountNTSImpl, GPtr, g_globalHeap: from thirdparty/scaleform/GRefCountImplCore.h, labelled there
// Adapted bodies: TextDocument_e50b50::~TextDocument_e50b50 and FormatPointer::~FormatPointer from the merged thirdparty/scaleform/TextDocument_e50940 (MIT)
#pragma once

#include "GRefCountImplCore.h"

#include <cstddef>
#include <cstdint>

// The format of a run of text.
struct TextFormat
{
    ~TextFormat();  // callee at 0xd403b0

    std::uint32_t refCount;  // 00
};

// The format of a paragraph.
struct ParagraphFormat
{
    ~ParagraphFormat();  // callee at 0xdfeaf0

    std::uint32_t refCount;  // 00
};

// Shares a format; the last holder ends it and frees its block.
template <class T>
class FormatPointer
{
public:
    // Gives up this share.
    ~FormatPointer()
    {
        T* const held = format;
        if (held && --held->refCount == 0) {
            held->~T();
            g_globalHeap->Free(held);
        }
    }

    T* format;  // 00
};

// guess: keeps the highlights that a text asks for
class CursorManager
{
public:
    void Functione76d50(std::uint32_t a_cursor);  // callee at 0xe76d50
};

class TextSystem
{
public:
    CursorManager* Functione48c80();  // callee at 0xe48c80
};

struct TextOwner
{
    std::uint8_t unk00[0x10];  // 00
    TextSystem*  system;       // 10
};

// guess: the lines of the text
class LineList
{
public:
    ~LineList();                                      // callee at 0xe3b7a0
    void Functione3e8c0(GRefCountNTSImpl* a_object);  // callee at 0xe3e8c0

    void*         data;      // 00
    std::uint64_t size;      // 08
    std::uint64_t capacity;  // 10
};

// One of the five equal groups of values behind the list of marked parts; what they mean is not known.
struct HighlightState
{
    bool          unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint64_t unk08;  // 08
};
static_assert(sizeof(HighlightState) == 0x10, "HighlightState size");

// guess: the marked parts of the text
class HighlightList
{
public:
    ~HighlightList();  // callee at 0xe3b6a0

    void*          entries;    // 00
    std::uint64_t  count;      // 08
    std::uint64_t  unk10[4];   // 10
    HighlightState states[5];  // 30
    bool           unk80;      // 80
    std::uint8_t   unk81[3];   // 81
    bool           unk84;      // 84
};
static_assert(sizeof(HighlightList) == 0x88, "HighlightList size");

// guess: a text with ten cursors of its own
class TextDocument_e50b50 : public GRefCountNTSImpl
{
public:
    static constexpr std::uint32_t kNumCursors = 10;

    TextDocument_e50b50();

    // Gives back the ten cursors and takes the held object off the list before the members end.
    ~TextDocument_e50b50() override
    {
        TextSystem* const    cursorSystem = owner->system;
        CursorManager* const manager = cursorSystem->Functione48c80();
        for (std::uint32_t i = 0; i < kNumCursors; ++i) {
            manager->Functione76d50(cursors[i]);
        }
        lines.Functione3e8c0(unk20.get());
    }

    FormatPointer<TextFormat>      textFormat;            // 10
    TextOwner*                     owner;                 // 18
    GPtr<GRefCountNTSImpl>         unk20;                 // 20
    LineList                       lines;                 // 28
    FormatPointer<ParagraphFormat> paragraphFormat;       // 40
    HighlightList                  highlights;            // 48
    std::uint32_t                  cursors[kNumCursors];  // D0
    bool                           unkF8;                 // F8
};
static_assert(offsetof(TextDocument_e50b50, owner) == 0x18, "TextDocument_e50b50::owner offset");
static_assert(offsetof(TextDocument_e50b50, paragraphFormat) == 0x40, "TextDocument_e50b50::paragraphFormat offset");
static_assert(offsetof(TextDocument_e50b50, cursors) == 0xD0, "TextDocument_e50b50::cursors offset");
static_assert(sizeof(TextDocument_e50b50) == 0x100, "the size that follows from the last member that is known");
