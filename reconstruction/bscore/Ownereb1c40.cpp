// Source exposure: mixed (local binary analysis and community headers).
// Code origin: original reconstruction; community inline implementations were inspected. Stamped as a twin of matched 0xeb12c0 (bscore/BSFixedString_eb12c0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xeb1c40 Ownereb1c40::operator!=
// CI hash: 0xeb1c40 ??9Ownereb1c40@@QEBA_NPEBD@Z
// entry, operator!=: GUESS(low) STANDIN
#include "Ownereb1c40.h"

// guess: same compiled code as matched 0xeb12c0 apart from relocated fields; its role here is not established.
bool Ownereb1c40::operator!=(const char* other) const
{
    if (entry) {
        if (other) {
            return _stricmp(entry, other) != 0;
        }
        return true;
    }
    return other != nullptr;
}
