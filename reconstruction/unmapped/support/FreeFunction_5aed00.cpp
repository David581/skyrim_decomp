// Source exposure: mixed (the pinned image listing; community headers and the sources labelled in the included headers).
// Code origin: original from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none.
// 0x5aed00 Function5aed00
#include "FreeFunction_5aed00.h"

// For a set key, fills two lists and requests the second one; with an empty second list it finishes at once.
bool Function5aed00(Capture584b00 a_key)
{
    if (IsSet_125b1d0(a_key)) {
        BSTArray_ce0cb0<Entry_5aed00> entries;
        BSTArray_ce0cb0<Capture584b00> keys;
        Collect_5ae7b0(entries, keys);
        if (keys.size != 0) {
            Request_5aeaf0(keys, Done_5aed00(a_key));
        } else {
            Finish_5aeed0(a_key);
        }
    }
    return true;
}
