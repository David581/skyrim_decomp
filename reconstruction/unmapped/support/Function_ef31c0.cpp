// Source exposure: mixed (the sibling decompilation; community headers; the pinned image listing).
// Code origin: the compared body and the stand-in writer type are adapted from the sibling decompilation bodies listed below; other names are ours.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/nicolor.cpp:22
// SPDX-License-Identifier: CC0-1.0
// 0xef31c0 Function_ef31c0::Functionef31c0
// CI hash: 0xef31c0 ?Functionef31c0@Function_ef31c0@@QEBAXPEAUStreamHolder_ef31c0@@@Z
// Adapted bodies: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/nicolor.cpp:22 CC0-1.0
#include "Function_ef31c0.h"

// Writes one four-byte value and adds the written count to the stream position (guess).
inline void BinaryWrite_ef31c0(BinaryStream_ef31c0* a_stream, const float& a_val)
{
    std::uint32_t compSize = sizeof(float);
    a_stream->currentPos += a_stream->writeFn(a_stream, &a_val, sizeof(float), &compSize, 1);
}

// Writes four floats to the held stream and advances its position (guess).
void Function_ef31c0::Functionef31c0(StreamHolder_ef31c0* a_stream) const
{
    BinaryWrite_ef31c0(a_stream->writeStream, v[0]);
    BinaryWrite_ef31c0(a_stream->writeStream, v[1]);
    BinaryWrite_ef31c0(a_stream->writeStream, v[2]);
    BinaryWrite_ef31c0(a_stream->writeStream, v[3]);
}
