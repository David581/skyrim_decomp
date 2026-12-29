// Source exposure: mixed (community declarations; the pinned image listing; the merged neighbour's declarations; the public Fallout 4 sibling source (f4_decomp)).
// Code origin: adapted from the Fallout 4 decompilation; the fields that are written follow the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: Function1013540 from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d10000_a_o2.cpp (CC0-1.0).
// 0x1013540 Function1013540
// CI hash: 0x1013540 ?Function1013540@@YAXPEBDIPEBUPixelShader1013540@@PEAVShaderCode1013540@@@Z
#include "FreeFunction_1013540.h"

#include "bscore/Unlock118990.h"

// Saves a compiled pixel shader to its cache file: its id, its constant table and register counts, then its code.
void Function1013540(const char* a_name, std::uint32_t a_technique, const PixelShader1013540* a_shader,
    ShaderCode1013540* a_code)
{
    char path[kPathSize];
    Unlock118990::Function118990(path, kPathSize, g_pixelShaderCachePath1a74438, a_name, a_technique);
    void* file = CreateFileA(path, kGenericWrite, 0, nullptr, kCreateAlways, kFileAttributeNormal, nullptr);
    if (file != reinterpret_cast<void*>(kInvalidHandle)) {
        unsigned long written;
        std::uint32_t size = static_cast<std::uint32_t>(a_code->GetBufferSize());
        WriteFile(file, &size, sizeof(size), &written, nullptr);
        WriteFile(file, &a_shader->id, sizeof(a_shader->id), &written, nullptr);
        WriteFile(file, a_shader->constantTable, sizeof(a_shader->constantTable), &written, nullptr);
        for (std::uint32_t i = 0; i < 3; ++i) {
            std::uint8_t registerCount = a_shader->constantBuffers[i].registerCount;
            WriteFile(file, &registerCount, sizeof(registerCount), &written, nullptr);
        }
        WriteFile(file, a_code->GetBufferPointer(), size, &written, nullptr);
        CloseHandle(file);
    }
}
