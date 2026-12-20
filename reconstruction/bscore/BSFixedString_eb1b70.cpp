// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: written from the pinned image listing for 0xeb1b70.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xeb1b70 BSFixedString::Copy
// Adapted bodies: none
#include "BSFixedString_eb1b70.h"

BSFixedString& BSFixedString::Copy(const BSFixedString& rhs)
{
    const char* newStr = rhs.m_data;
    const char* oldStr = m_data;
    if (newStr != oldStr)
    {
        const char* prev = oldStr;
        if (newStr)
        {
            StringHeader* header =
                static_cast<StringHeader*>(static_cast<void*>(const_cast<char*>(newStr))) - 1;
            long expected = header->refCount;
            long prevVal;
            do
            {
                prevVal = expected;
                if ((expected & 0x7FFFU) >= 0x7FFFU)
                {
                    break;
                }
                // Atomically increment the low 15-bit reference count if unchanged.
                expected = _InterlockedCompareExchange(&header->refCount, expected + 1, expected);
            } while (expected != prevVal);
        }
        m_data = newStr;
        Release(&prev);
    }
    return *this;
}
