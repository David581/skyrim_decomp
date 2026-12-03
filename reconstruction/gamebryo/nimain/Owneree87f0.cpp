// Source exposure: mixed (pinned-image observations and community declarations).
// Code origin: original; handwritten callback dispatch and position accounting. Stamped as a twin of matched 0xf09010 (gamebryo/nimain/NiStream_f09010): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0xee87f0 Owneree87f0::Functionee87f0
// CI hash: 0xee87f0 ?Functionee87f0@Owneree87f0@@QEAAIPEBXI@Z
#include "Owneree87f0.h"

// Writes byte-sized components and records the number written.
std::uint32_t Owneree87f0::Functionee87f0(const void* buffer, std::uint32_t bytes)
{
    const std::uint32_t totalBytes = bytes;
    bytes = 1;
    NiBinaryStream* stream = oStr;
    const std::uint32_t written = stream->_writeFn(stream, buffer, totalBytes, &bytes, 1);
    stream->_absoluteCurrentPos += written;
    return written;
}
