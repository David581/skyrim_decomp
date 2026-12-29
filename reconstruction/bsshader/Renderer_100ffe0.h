// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; the sources of the included headers; the pinned image listing).
// Code origin: adapted from the cited sibling and the merged bsshader/Renderer_100fc10.cpp, which reads the vertex shaders; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSGraphics::PixelShader, id, shader, constantBuffers, constantTable: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ID3D11Device_100ffe0: GUESS(low) STANDIN; the merged ID3D11Device in Renderer_100fc10.h ends three functions before the one that is used here
// CreatePixelShader, ID3D11PixelShader, a_classLinkage, a_pixelShader: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); order and parameters as in the platform's public headers
// PixelConstantGroup, PixelConstantGroup::Bind, a_pool, a_index, a_byteCode, a_byteCodeLength, a_size, Slot<number>: GUESS(low)
// g_constantBuffers3331c80, g_constantBuffers3331d20, g_constantBuffers3331dc0: GUESS(low); as in the merged bsshader/FreeFunction_1012830.h
// g_spareConstants3334ff0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "bscore/ThreadScrapBlock_3280e0.h"
#include "bsshader/Renderer_100fc10.h"
#include "bsshader/Renderer_1578e50.h"

struct ID3D11PixelShader;

// The graphics device up to the function that is used.
struct ID3D11Device_100ffe0 : public ID3D11Device
{
    virtual void Slot0D() = 0;  // 0D
    virtual void Slot0E() = 0;  // 0E
    virtual long CreatePixelShader(const void* a_byteCode, std::size_t a_byteCodeLength, ID3D11ClassLinkage* a_classLinkage, ID3D11PixelShader** a_pixelShader) = 0;  // 0F
};

// Shared constant buffers for each of the three groups of a pixel shader. Place 0 stands for no buffer.
extern ID3D11Buffer* g_constantBuffers3331c80[20];  // 0x3331c80
extern ID3D11Buffer* g_constantBuffers3331d20[20];  // 0x3331d20
extern ID3D11Buffer* g_constantBuffers3331dc0[40];  // 0x3331dc0

// Memory that takes the constants of a group without a buffer.
extern std::uint8_t g_spareConstants3334ff0[];  // 0x3334ff0

namespace BSGraphics
{
    // One group of the constants of a pixel shader.
    struct PixelConstantGroup : public ConstantGroup
    {
        // Starts without a buffer and without memory.
        PixelConstantGroup()
        {
            buffer = nullptr;
            data = nullptr;
        }

        // Takes a shared buffer. A group without one writes its constants to spare memory. ConstantGroup::Bind does the same
        // for vertex shaders, which have spare memory of their own.
        void Bind(ID3D11Buffer* const* a_pool, std::uint8_t a_index)
        {
            if (a_index != 0) {
                buffer = a_pool[a_index];
            } else {
                buffer = nullptr;
                data = g_spareConstants3334ff0;
            }
        }
    };

    struct PixelShader
    {
        static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

        std::uint32_t      id;                  // 00
        ID3D11PixelShader* shader;              // 08
        PixelConstantGroup constantBuffers[3];  // 10
        std::int8_t        constantTable[64];   // 40
    };
    static_assert(offsetof(PixelShader, constantBuffers) == 0x10, "PixelShader::constantBuffers offset");
    static_assert(offsetof(PixelShader, constantTable) == 0x40, "PixelShader::constantTable offset");
    static_assert(sizeof(PixelShader) == 0x80, "PixelShader size");
}
