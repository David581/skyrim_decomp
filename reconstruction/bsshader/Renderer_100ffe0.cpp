// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; the sources of the included headers; the pinned image listing).
// Code origin: adapted from the cited sibling and the merged bsshader/Renderer_100fc10.cpp, which reads the vertex shaders; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x100ffe0 BSGraphics::Renderer::Function100ffe0
// CI hash: 0x100ffe0 ?Function100ffe0@Renderer@BSGraphics@@QEAAPEAUPixelShader@2@PEAVBSIStream@@PEAVBSShader@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d10000_0_o2.cpp:938 (CC0-1.0)
// Adapted bodies: BSGraphics::Renderer::Function100ffe0 from momusdigital/f4_decomp@ac7151ed (CC0-1.0), where it is CreatePixelShaderFromStream, and from the merged bsshader/Renderer_100fc10.cpp
// a_stream, a_shader: GUESS(low); as in the merged bsshader/Renderer_1578e50.h
// kPixelShaderMark, kByteCodeAlignment, pixelShader, mark, size, bufferIndices, byteCode, device: GUESS(low)
#include "Renderer_100ffe0.h"

namespace
{
    // The number that stands before each pixel shader in the stream.
    constexpr std::uint32_t kPixelShaderMark = 0x11223344;
    constexpr std::size_t   kByteCodeAlignment = 8;
}

// Reads one pixel shader from the stream and creates it on the device. Gives nothing when the read before it failed or the mark is missing.
// NOTE: original the BSShader that asks for the shader is passed in but not used.
BSGraphics::PixelShader* BSGraphics::Renderer::Function100ffe0(BSIStream* a_stream, BSShader* /*a_shader*/)
{
    PixelShader* pixelShader = nullptr;
    if (a_stream->bValid) {
        std::uint32_t mark;
        a_stream->Read(&mark, sizeof(mark));
        if (mark == kPixelShaderMark) {
            pixelShader = new PixelShader;
            std::uint32_t size;
            a_stream->Read(&size, sizeof(size));
            a_stream->Read(&pixelShader->id, sizeof(pixelShader->id));
            a_stream->Read(pixelShader->constantTable, sizeof(pixelShader->constantTable));

            // One place in the shared buffers for each group. The stream has a fourth byte that is not used.
            std::uint8_t bufferIndices[4];
            a_stream->Read(bufferIndices, sizeof(bufferIndices));

            void* const byteCode = GetThreadScrapHeap(&MemoryManager::Instance(), 0)->Allocate(size, kByteCodeAlignment);
            a_stream->Read(byteCode, size);

            pixelShader->constantBuffers[0].Bind(g_constantBuffers3331c80, bufferIndices[0]);
            pixelShader->constantBuffers[1].Bind(g_constantBuffers3331d20, bufferIndices[1]);
            pixelShader->constantBuffers[2].Bind(g_constantBuffers3331dc0, bufferIndices[2]);

            // NOTE: original the result is dropped; a shader that the device refuses is still handed out.
            ID3D11Device_100ffe0* const device = static_cast<ID3D11Device_100ffe0*>(g_device);
            device->CreatePixelShader(byteCode, size, nullptr, &pixelShader->shader);
            GetThreadScrapHeap(&MemoryManager::Instance(), 0)->Deallocate(byteCode);
        }
    }
    return pixelShader;
}
