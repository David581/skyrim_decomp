// Source exposure: mixed (pinned image listing; community source).
// Code origin: twin of the matched 0x262f20 (reconstruction/unmapped/support/Obj262f20.cpp): source copied with names replaced; a near twin, differing only in what it references and in member offsets.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x17b9c0 Obj17b9c0::~Obj17b9c0
// CI hash: 0x17b9c0 ??1Obj17b9c0@@QEAA@XZ
#include "Obj17b9c0.h"

// Guess: destroy each smart-pointer element, deallocate storage, and reset array size.
Obj17b9c0::~Obj17b9c0()
{
    SmartPtr17b9c0* data = m_data;
    if (data)
    {
        const std::uint32_t count = m_size;
        for (std::uint32_t i = 0; i < count; ++i)
        {
            data[i].~SmartPtr17b9c0();
        }
        Deallocate();
        m_size = 0;
    }
}
