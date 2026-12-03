// Source exposure: mixed (pinned image listing; community source).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x2f7e70 (unmapped/support/Obj2f7e70): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x98c3a0 Obj98c3a0::~Obj98c3a0
// CI hash: 0x98c3a0 ??1Obj98c3a0@@QEAA@XZ
#include "Obj98c3a0.h"

// Guess: destroy each smart-pointer element, deallocate storage, and reset array size.
Obj98c3a0::~Obj98c3a0()
{
    SmartPtr98c3a0* data = m_data;
    if (data)
    {
        const std::uint32_t count = m_size;
        for (std::uint32_t i = 0; i < count; ++i)
        {
            data[i].~SmartPtr98c3a0();
        }
        Deallocate();
        m_size = 0;
    }
}
