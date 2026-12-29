// Source exposure: mixed (existing shader reconstructions from the pinned image and community declarations; Fallout 4 sibling resemblance noted only, not opened).
// Code origin: the constant buffer helpers shared by the distant tree, effect, lighting and utility shaders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConstantGroup::buffer, ConstantGroup::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ConstantGroup, kWriteDiscard, Map, Unmap, GetConstant: GUESS(low); the shaders map a buffer and index its floats
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1428c0000_0_f2_mbstarrayheap-nipoint3a-nipoint3.cpp:507 resembles ConstantGroup::Map (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "DeviceContext.h"

struct ConstantGroup
{
    static constexpr std::uint32_t kWriteDiscard = 4;

    // Opens the buffer for writing.
    void Map()
    {
        if (buffer) {
            MappedBuffer mapped;
            g_context->Map(buffer, 0, kWriteDiscard, 0, &mapped);
            data = static_cast<float*>(mapped.data);
        }
    }

    // Closes the buffer again.
    void Unmap()
    {
        if (buffer) {
            g_context->Unmap(buffer, 0);
        }
    }

    // The constant at an index of a shader's constant table.
    float* GetConstant(const std::uint8_t* a_constantTable, std::uint32_t a_index) const
    {
        const std::size_t offset = a_constantTable[a_index];
        return &data[offset];
    }

    void*  buffer;  // 00
    float* data;    // 08
};
