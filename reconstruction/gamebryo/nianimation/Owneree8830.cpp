// Source exposure: mixed (pinned community declarations; private target observations).
// Code origin: original handwritten reconstruction. Stamped as a twin of matched 0xf5d400 (gamebryo/nianimation/NiStream_f5d400): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xee8830 Owneree8830::Functionee8830
// CI hash: 0xee8830 ?Functionee8830@Owneree8830@@QEAAXAEBE@Z
#include "Owneree8830.h"

// guess: same compiled code as matched 0xf5d400 apart from relocated fields; its role here is not established.
void Owneree8830::Functionee8830(const std::uint8_t& value)
{
    NiBinaryStream* stream = oStr;
    std::uint32_t size = 1;
    stream->_absoluteCurrentPos += stream->_writeFn(stream, &value, 1, &size, 1);
}
