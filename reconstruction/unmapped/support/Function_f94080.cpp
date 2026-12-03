// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xf94080 Function_f94080::Functionf94080
// CI hash: 0xf94080 ?Functionf94080@Function_f94080@@QEAAXPEBUEntry_f94080@@I@Z
// Adapted bodies: none
#include "Function_f94080.h"

void Functionf6ebf0(Function_f94080* a_stream, const void* a_payload);  // 0xf6ebf0

// Writes one four-byte value and adds the written count to the stream position (guess).
inline void BinaryWrite_f94080(BinaryStream_f94080* a_stream, const std::uint32_t& a_val)
{
    std::uint32_t compSize = sizeof(std::uint32_t);
    a_stream->currentPos += a_stream->writeFn(a_stream, &a_val, sizeof(std::uint32_t), &compSize, 1);
}

// For each entry, writes a header call and three words to the held stream (guess).
void Function_f94080::Functionf94080(const Entry_f94080* a_entries, std::uint32_t a_count)
{
    for (std::uint32_t i = 0; i < a_count; ++i) {
        const Entry_f94080& e = a_entries[i];
        Functionf6ebf0(this, &e);
        BinaryWrite_f94080(writeStream, e.f08);
        BinaryWrite_f94080(writeStream, e.f0C);
        BinaryWrite_f94080(writeStream, e.f10);
    }
}
