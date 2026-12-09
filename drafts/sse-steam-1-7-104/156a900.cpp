// Near miss: 74.76% | register-schedule
// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x156a900 NiMemStream::NiMemStream
// Adapted bodies: none
#include "include/156a900/NiMemStream_156a900.h"
NiMemStream::NiMemStream(void* a_block, std::uint32_t a_size)
{
    dataBlock = static_cast<std::uint8_t*>(a_block);
    position = 0;
    capacity = a_size;
    length = a_size;
    ownsNothing = true;
    released = false;
    SetHooks(&ReadCallback156a770, &WriteCallback156a7c0);
}
