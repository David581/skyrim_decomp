// Source exposure: mixed (names and declarations from the sibling decompilation; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// Paragraph_e3b590, TextAllocator_e3b590, AllocateParagraphId, TextBuffer_e3b590, FormatArray_e3b590, NewParagraphId, pFormat, StartIndex, UniqueId, ModCounter: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142270000_6_f4.cpp:618
// AllocText, numChar, AllocateParagraphFormat, AllocateTextFormat, srcfmt, pHeap, o, ptextAllocator, pallocator, ArrayDefaultPolicy_e3b590, Capacity, Policy, Append, other, count, a, Iterator: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); from the copy constructor at that line and its classes Allocator, Paragraph, ArrayDefaultPolicy, ArrayBase and RangeDataArray
// TextFormat_e3b590, TakeFormat, format, Functione44ee0, array, heap: GUESS(low); Functione44ee0 as in unmapped/support/FreeFunction_e44ee0.h
// Scaleform::Render::Text::Paragraph::Paragraph: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

class GMemoryHeap;
class ParagraphFormat_e3b590;
class TextFormat_e3b590;
class TextFormatSet_e3b590;
class ParagraphFormatSet_e3b590;

class TextAllocator_e3b590
{
public:
    // Returns the current paragraph id and increments the counter.
    unsigned long AllocateParagraphId() { return NewParagraphId++; }

    // Returns room for numChar characters from the heap of the texts.
    wchar_t* AllocText(std::size_t numChar);

    // Return a format with the values of srcfmt; the caller owns a reference to it. The merged StyledText_e3b120.h calls them MakeParagraphFormat and MakeCharacterFormat.
    ParagraphFormat_e3b590* AllocateParagraphFormat(const ParagraphFormat_e3b590& srcfmt);  // external: 0xdfe0d0
    TextFormat_e3b590* AllocateTextFormat(const TextFormat_e3b590& srcfmt);  // external: 0xdfe290

private:
    void* virtualTable;                          // 00
    long refCount;                               // 08
    TextFormatSet_e3b590* TextFormatStorage;     // 10
    ParagraphFormatSet_e3b590* ParagraphFormatStorage;  // 18
    unsigned int TextFormatStorageCap;           // 20
    unsigned int ParagraphFormatStorageCap;      // 24
    unsigned long NewParagraphId;                // 28
    GMemoryHeap* pHeap;                          // 30
};

// The capacity rule of an array, which also holds the capacity; an array starts without room.
struct ArrayDefaultPolicy_e3b590
{
    ArrayDefaultPolicy_e3b590() : Capacity(0) {}

    std::size_t Capacity;  // 00
};

class Paragraph_e3b590
{
public:
    explicit Paragraph_e3b590(TextAllocator_e3b590* ptextAllocator);
    // Copies the text and the formats of o into storage of ptextAllocator; the copy gets an id of its own.
    Paragraph_e3b590(const Paragraph_e3b590& o, TextAllocator_e3b590* ptextAllocator);  // compared: 0xe3b390

private:
    struct TextBuffer_e3b590
    {
        TextBuffer_e3b590() : pText(nullptr), Size(0), Allocated(0) {}
        // Copies the characters of o into storage of pallocator.
        TextBuffer_e3b590(const TextBuffer_e3b590& o, TextAllocator_e3b590* pallocator);

        wchar_t* pText;     // 00
        std::size_t Size;   // 08
        std::size_t Allocated;  // 10
    };

    struct FormatArray_e3b590
    {
        struct Range;
        class Iterator;

        FormatArray_e3b590() : Data(nullptr), Size(0) {}
        // Starts empty and appends copies of the ranges of a.
        FormatArray_e3b590(const FormatArray_e3b590& a);

        // Adds copies of the given ranges at the end.
        void Append(const Range* other, std::size_t count);

        // Sets the number of ranges without constructing the new ones. The merged declaration names the array type Array_e44ee0, with elements of 24 unnamed bytes.
        static void Functione44ee0(FormatArray_e3b590* array, void* heap, std::size_t count);  // external: 0xe44ee0

        Range* Data;          // 00
        std::size_t Size;     // 08
        ArrayDefaultPolicy_e3b590 Policy;  // 10
    };

    // Releases the present format, if any, and takes over the caller's reference to the new one.
    void TakeFormat(ParagraphFormat_e3b590* format);

    TextBuffer_e3b590 Text;            // 00
    ParagraphFormat_e3b590* pFormat;   // 18
    FormatArray_e3b590 FormatInfo;     // 20
    std::size_t StartIndex;            // 38
    unsigned long UniqueId;            // 40
    unsigned short ModCounter;         // 44
};
