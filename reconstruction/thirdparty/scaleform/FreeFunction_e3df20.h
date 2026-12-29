// Source exposure: mixed (CrashLogger PDB names, the project's paragraph and buffer units and the pinned image listing).
// Code origin: revised from Whocares66-Dev's reconstruction in #3200, using the paragraph layout of 0xe3ca90 (#5492) and buffer declarations from #3946.
// SPDX-License-Identifier: CC0-1.0
// Scaleform::Render::Text::Paragraph: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// Scaleform::Render::Text::Paragraph::CreatePosition: CRASHLOGGER_PDB(59818@2026.10.24)
// text, formatRuns, modCounter, allocator, index, length, position, unk18, unk40: GUESS(low); the same pair of calls and counter update occur in 0xe3ca90
// Buffere3df90, Contexte3df90, Functione3df90: GUESS(low); declarations from the included unit for 0xe3df90
// FormatRuns, FormatRun: STANDIN GUESS(low); range array following the layout in 0xe3ca90
// data, size, capacity, ExpandRange, runs: GUESS(low); the call at 0xe3e690 takes the same position and length as the text insertion
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../unmapped/support/FreeFunction_e3df90.h"

namespace Scaleform {
namespace Render {
namespace Text {

struct FormatRun;

struct FormatRuns
{
    FormatRun*    data;
    std::size_t   size;
    std::size_t   capacity;
    std::uint64_t unk18;
};

void ExpandRange(FormatRuns* runs, std::size_t index, std::size_t length);  // callee at 0xe3e690

class Paragraph
{
public:
    // Returns the start of the new space, or null for an empty insertion.
    char16_t* CreatePosition(Contexte3df90* allocator, std::size_t index, std::size_t length);  // compared: 0xe3df20

    Buffere3df90  text;
    std::uint64_t unk18;
    FormatRuns    formatRuns;
    std::uint32_t unk40;
    std::uint16_t modCounter;
};
static_assert(offsetof(Paragraph, text) == 0, "Paragraph text offset");
static_assert(offsetof(Paragraph, formatRuns) == 0x20, "Paragraph format runs offset");
static_assert(offsetof(Paragraph, modCounter) == 0x44, "Paragraph modification counter offset");

}  // namespace Text
}  // namespace Render
}  // namespace Scaleform
