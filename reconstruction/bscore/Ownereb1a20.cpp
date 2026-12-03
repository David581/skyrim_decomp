// Source exposure: mixed (local binary analysis and community headers).
// Code origin: original reconstruction; community inline implementations were inspected. Stamped as a twin of matched 0xeb1040 (bscore/BSFixedString_eb1040): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xeb1a20 Ownereb1a20::Ownereb1a20
// CI hash: 0xeb1a20 ??0Ownereb1a20@@QEAA@AEBV0@@Z
// entry: GUESS(low) STANDIN
#include "Ownereb1a20.h"
#include <intrin.h>

// guess: same compiled code as matched 0xeb1040 apart from relocated fields; its role here is not established.
Ownereb1a20::Ownereb1a20(const Ownereb1a20& other)
{
    const char* value = other.entry;
    if (value) {
        auto flags = reinterpret_cast<volatile long*>(const_cast<char*>(value) - 16);
        long current = *flags;
        long previous;
        do {
            previous = current;
            if ((current & 0x7fff) >= 0x7fff) {
                break;
            }
            // Pool references are shared by concurrent string owners.
            current = _InterlockedCompareExchange(flags, current + 1, current);
        } while (current != previous);
    }
    entry = value;
}
