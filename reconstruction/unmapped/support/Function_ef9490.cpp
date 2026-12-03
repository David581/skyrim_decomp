// Source exposure: mixed (the sibling decompilation; community headers; the pinned image listing).
// Code origin: the compared body and the stand-in writer type are adapted from the sibling decompilation bodies listed below; other names are ours. Stamped as a twin of Wave B exemplar 0xef31c0 (unmapped/support/Function_ef31c0): source copied, names replaced by placeholders.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/nicolor.cpp:22
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0xef9490 Function_ef9490::Functionef9490
// CI hash: 0xef9490 ?Functionef9490@Function_ef9490@@QEBAXPEAUStreamHolder_ef9490@@@Z
// Adapted bodies: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/nicolor.cpp:22 CC0-1.0
#include "Function_ef9490.h"

// Writes one four-byte value and adds the written count to the stream position (guess).
inline void BinaryWrite_ef9490(BinaryStream_ef9490* a_stream, const float& a_val)
{
    std::uint32_t compSize = sizeof(float);
    a_stream->currentPos += a_stream->writeFn(a_stream, &a_val, sizeof(float), &compSize, 1);
}

// guess: same compiled code as exemplar 0xef31c0 apart from relocated fields; its role here is not established.
void Function_ef9490::Functionef9490(StreamHolder_ef9490* a_stream) const
{
    BinaryWrite_ef9490(a_stream->writeStream, v[0]);
    BinaryWrite_ef9490(a_stream->writeStream, v[1]);
    BinaryWrite_ef9490(a_stream->writeStream, v[2]);
    BinaryWrite_ef9490(a_stream->writeStream, v[3]);
}
