// Source exposure: mixed (pinned-image observations and labelled naming/declaration sources).
// Code origin: original handwritten implementation from pinned-image observations. Stamped as a twin of matched 0xf08fd0 (gamebryo/nimain/NiStream_f08fd0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0xee86b0 Owneree86b0::Functionee86b0
// CI hash: 0xee86b0 ?Functionee86b0@Owneree86b0@@QEAAIPEAXI@Z
#include "Owneree86b0.h"

// guess: same compiled code as matched 0xf08fd0 apart from relocated fields; its role here is not established.
std::uint32_t Owneree86b0::Functionee86b0(void* buffer, std::uint32_t bytes)
{
    const std::uint32_t totalBytes = bytes;
    bytes = 1;
    NiBinaryStream* stream = iStr;
    const std::uint32_t read = stream->_readFn(stream, buffer, totalBytes, &bytes, 1);
    stream->_absoluteCurrentPos += read;
    return read;
}
