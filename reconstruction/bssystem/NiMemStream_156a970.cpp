// Source exposure: mixed (pinned image listing and community declarations).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x156a970 NiMemStream::NiMemStream
// Adapted bodies: none
#include "NiMemStream_156a970.h"

NiMemStream::NiMemStream()
{
    capacity = 0x400;
    dataBlock = static_cast<unsigned char*>(NiAlloc156a970(0x400));
    position = 0;
    length = 0;
    externalBuffer = false;
    released = false;
    _readFn = &ReadCallback;
    _writeFn = &WriteCallback;
}
