// Source exposure: mixed (pinned image listing; community source).
// Code origin: twin of the matched 0x262f20 (reconstruction/unmapped/support/Obj262f20.cpp): source copied with names replaced; a near twin, differing only in what it references and in member offsets.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x82b480 Obj82b480::~Obj82b480
// CI hash: 0x82b480 ??1Obj82b480@@QEAA@XZ
#include "Obj82b480.h"

// Guess: destroy each smart-pointer element, deallocate storage, and reset array size.
Obj82b480::~Obj82b480()
{
    SmartPtr82b480* data = m_data;
    if (data)
    {
        const std::uint32_t count = m_size;
        for (std::uint32_t i = 0; i < count; ++i)
        {
            data[i].~SmartPtr82b480();
        }
        Deallocate();
        m_size = 0;
    }
}
