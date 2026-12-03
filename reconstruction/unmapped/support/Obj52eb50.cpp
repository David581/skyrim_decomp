// Source exposure: mixed (pinned image listing; community source).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x2f7e70 (unmapped/support/Obj2f7e70): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x52eb50 Obj52eb50::~Obj52eb50
// CI hash: 0x52eb50 ??1Obj52eb50@@QEAA@XZ
#include "Obj52eb50.h"

// Guess: destroy each smart-pointer element, deallocate storage, and reset array size.
Obj52eb50::~Obj52eb50()
{
    SmartPtr52eb50* data = m_data;
    if (data)
    {
        const std::uint32_t count = m_size;
        for (std::uint32_t i = 0; i < count; ++i)
        {
            data[i].~SmartPtr52eb50();
        }
        Deallocate();
        m_size = 0;
    }
}
