// Source exposure: mixed (the public Fallout 4 sibling decompilation and CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xe33360 Scaleform::Render::Text::LineBuffer::InsertLine
// CI hash: 0xe33360 ?InsertLine@LineBuffer@Text@Render@Scaleform@@QEAAPEAVLine@1234@IIII@Z
// Adapted bodies: none
// CreateLine_e33360, a_memory, a_memSize, header, memSize, line: GUESS(low)
#include "LineBuffer_e33360.h"

#include "thirdparty/scaleform/ArrayPaged_cf71c0.h"

namespace Scaleform
{
namespace Render
{
namespace Text
{
// Starts an empty line of either format in a new block.
inline LineBuffer::Line* CreateLine_e33360(void* a_memory, std::uint32_t a_memSize, std::uint32_t a_isLong)
{
    LineBuffer::Line* const line = static_cast<LineBuffer::Line*>(a_memory);
    if (a_isLong == 0)
    {
        line->Init8(a_memSize);
        return line;
    }
    line->Init32(a_memSize);
    return line;
}

// Makes an empty line with room for its glyphs and formats and puts it into the list.
LineBuffer::Line* LineBuffer::InsertLine(std::uint32_t a_index, std::uint32_t a_glyphsCount, std::uint32_t a_formatsCount, std::uint32_t a_isLong)
{
    // Glyphs and formats take eight bytes each and start at a multiple of eight.
    const std::uint32_t header = a_isLong ? Line::kLineHeaderSize32 : Line::kLineHeaderSize8;
    const std::uint32_t memSize = (((header + 7) + a_glyphsCount * 8) & ~7u) + a_formatsCount * 8;
    Line* const         line = CreateLine_e33360(g_heap3275ae0->AllocAutoHeap(&HeapOwner, memSize, nullptr), memSize, a_isLong);
    line->SetTextPos(0);
    line->SetOffsets(0, 0);
    line->SetGlyphsCount(a_glyphsCount);
    Lines.InsertAt(a_index, line);
    return line;
}
}  // namespace Text
}  // namespace Render
}  // namespace Scaleform
