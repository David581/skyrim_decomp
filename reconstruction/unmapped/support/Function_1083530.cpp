// Source exposure: mixed (the sibling decompilation; community headers; the pinned image listing).
// Code origin: the compared body and its byte-swap helpers are adapted from the sibling decompilation bodies listed below; other names are ours.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectrefr_o2_variant.cpp:4117
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectrefr_o2_variant.cpp:4122
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectrefr_o2_variant.cpp:4330
// SPDX-License-Identifier: CC0-1.0
// 0x1083530 Function_1083530::Function1083530
// CI hash: 0x1083530 ?Function1083530@Function_1083530@@QEAAXPEAUStream_1083530@@@Z
// Adapted bodies: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectrefr_o2_variant.cpp:4117 CC0-1.0; momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectrefr_o2_variant.cpp:4122 CC0-1.0; momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectrefr_o2_variant.cpp:4330 CC0-1.0
#include "Function_1083530.h"
#include <intrin.h>

void BaseSave_1047980(Function_1083530* a_self, Stream_1083530* a_stream);  // 0x1047980

// Byte-swaps the two vectors, the upper one first.
inline void SwapAabbFields_1083530(Data_1083530* a_data)
{
    // endian-swap big-endian serialized AABB vector fields
    a_data->unk40 = _byteswap_ulong(a_data->unk40);
    // endian-swap big-endian serialized AABB vector fields
    a_data->unk44 = _byteswap_ulong(a_data->unk44);
    // endian-swap big-endian serialized AABB vector fields
    a_data->unk48 = _byteswap_ulong(a_data->unk48);
    // endian-swap big-endian serialized AABB vector fields
    a_data->unk4C = _byteswap_ulong(a_data->unk4C);
    // endian-swap big-endian serialized AABB vector fields
    a_data->unk30 = _byteswap_ulong(a_data->unk30);
    // endian-swap big-endian serialized AABB vector fields
    a_data->unk34 = _byteswap_ulong(a_data->unk34);
    // endian-swap big-endian serialized AABB vector fields
    a_data->unk38 = _byteswap_ulong(a_data->unk38);
    // endian-swap big-endian serialized AABB vector fields
    a_data->unk3C = _byteswap_ulong(a_data->unk3C);
}

// Swaps two four-word vectors around the base save when the stream is not little-endian (guess).
void Function_1083530::Function1083530(Stream_1083530* a_stream)
{
    std::uint64_t dummy;
    Data_1083530* data = GetData_47(&dummy);
    if (a_stream->endianMode20C != 1) {
        SwapAabbFields_1083530(data);
    }
    BaseSave_1047980(this, a_stream);
    if (a_stream->endianMode20C != 1) {
        SwapAabbFields_1083530(data);
    }
}
