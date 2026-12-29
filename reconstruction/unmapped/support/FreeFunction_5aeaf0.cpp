// Source exposure: mixed (community declarations, CrashLogger PDB names and sibling names through the included headers; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400872f0.cpp:10 resembles operator new (found by the origin check after drafting; not opened, nothing was adapted from it; CC0-1.0)
// 0x5aeaf0 Function5aeaf0
// CI hash: 0x5aeaf0 ?Function5aeaf0@@YAXAEBV?$BSTArray@UContentKey_5aeaf0@@@@V?$function@$$A6AXXZ@std@@@Z
// Adapted bodies: none
#include "FreeFunction_5aeaf0.h"

// Asks the online services about every listed piece of content. Without any the last step is taken at once.
void Function5aeaf0(const BSTArray<ContentKey_5aeaf0>& a_keys, std::function<void()> a_done)
{
    if (!a_keys.empty()) {
        std::uint32_t* const remaining = new std::uint32_t(a_keys.size());
        for (std::uint32_t i = 0; i < a_keys.size(); ++i) {
            g_platform31e0138->Function1254ab0(a_keys.data()[i], ContentAnswer_5aeaf0(a_done, remaining));
        }
    } else {
        a_done();
    }
}
