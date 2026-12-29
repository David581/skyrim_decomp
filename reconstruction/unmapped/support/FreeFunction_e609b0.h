// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (pinned image listing).
// Code origin: reconstructed from the listing and this project's FreeFunction_e602a0.cpp.
// WriteNode_e609b0, WriteFlag_e609b0, Node_e609b0, Detail_e609b0, values, sub, value18, value20, flag1C, flag1D, detail, children, count, value, i, a_stream, a_flag, a_node, a_version: GUESS(low) STANDIN; inferred from field access and use
#pragma once

#include "FreeFunction_e602a0.h"

struct Detail_e609b0
{
    std::uint64_t unk00[2];
    std::uint32_t values[6];
};

struct Node_e609b0
{
    std::uint64_t unk00[2];
    SubItem_e602a0 sub;
    std::uint32_t value18;
    std::uint8_t flag1C;
    std::uint8_t flag1D;
    std::uint16_t unk1E;
    std::uint32_t value20;
    Detail_e609b0* detail;
    Node_e609b0** children;
    std::size_t count;
};

inline void WriteFlag_e609b0(Stream_e602a0* a_stream, bool a_flag)
{
    a_stream->Write(&a_flag, sizeof(a_flag));
}

void WriteNode_e609b0(const Node_e609b0* a_node, Stream_e602a0* a_stream, std::uint32_t a_version);
