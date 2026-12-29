// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (pinned image listing).
// Code origin: reconstructed from the listing and this project's FreeFunction_e602a0.cpp.
// 0xe609b0 WriteNode_e609b0
// CI hash: 0xe609b0 ?WriteNode_e609b0@@YAXPEBUNode_e609b0@@PEAUStream_e602a0@@I@Z
// Adapted bodies: WriteNode_e609b0 from this project's FreeFunction_e602a0.cpp
#include "FreeFunction_e609b0.h"

void WriteNode_e609b0(const Node_e609b0* a_node, Stream_e602a0* a_stream, std::uint32_t a_version)
{
    WriteSub_e602a0(a_stream, &a_node->sub);
    WriteFlag_e609b0(a_stream, a_node->flag1C != 0);
    WriteFlag_e609b0(a_stream, a_node->flag1D != 0);
    a_stream->WriteU32(a_node->value18);
    a_stream->WriteU32(a_node->value20);

    if (a_version > 11) {
        if (a_node->detail) {
            WriteFlag_e609b0(a_stream, true);
            const Detail_e609b0& detail = *a_node->detail;
            a_stream->WriteU32(detail.values[0]);
            a_stream->WriteU32(detail.values[1]);
            a_stream->WriteU32(detail.values[2]);
            a_stream->WriteU32(detail.values[3]);
            a_stream->WriteU32(detail.values[4]);
            a_stream->WriteU32(detail.values[5]);
        } else {
            WriteFlag_e609b0(a_stream, false);
        }
    } else {
        if (a_node->detail) {
            a_stream->WriteU32(a_node->detail->values[0]);
        } else {
            a_stream->WriteU32(0);
        }
    }

    a_stream->WriteU32(static_cast<std::uint32_t>(a_node->count));
    for (std::size_t i = 0; i < a_node->count; ++i) {
        WriteNode_e609b0(a_node->children[i], a_stream, a_version);
    }
}
