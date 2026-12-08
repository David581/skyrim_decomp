// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// BSMultiIndexTriShape, BSTriShape: EXE_RTTI
// BSMultiIndexTriShape::RemoveAdditionalTriList: CRASHLOGGER_PDB(59818@2026.10.24)
// BSGraphics, IndexBuffer, BSGraphics::Renderer, altIndexBuffer, altPrimCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTriShape::geometryState, BSGraphics::Renderer::ReleaseIndexBuffer, BSGraphics::renderer: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

namespace BSGraphics
{
    class IndexBuffer;

    // The renderer object that owns index buffers; only the release used here.
    class Renderer
    {
    public:
        void ReleaseIndexBuffer(IndexBuffer* a_buffer);
    };

    extern Renderer renderer;
}

// Stand-in for the geometry base: only its size matters to this unit.
class BSTriShape
{
public:
    virtual ~BSTriShape();  // 00

    std::uint8_t geometryState[0x158];  // 08
};
static_assert(sizeof(BSTriShape) == 0x160, "BSTriShape size");

class BSMultiIndexTriShape : public BSTriShape
{
public:
    // Releases the alternate index buffer, if one was added.
    void RemoveAdditionalTriList();  // compared: 0x15752e0

    BSGraphics::IndexBuffer* altIndexBuffer;  // 160
    // offset 0x168
    std::uint32_t            altPrimCount;
};
static_assert(offsetof(BSMultiIndexTriShape, altIndexBuffer) == 0x160, "BSMultiIndexTriShape::altIndexBuffer offset");
