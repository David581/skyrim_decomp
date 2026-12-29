// Source exposure: mixed (community declarations; CrashLogger PDB names through bscore/MemoryManager.h, labelled there; a sibling name through bscore/BSStringT_10d710.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x581800 QueueSound581800
// CI hash: 0x581800 ?QueueSound581800@@YAXPEBD@Z
// Adapted bodies: BSString_581800::Set from bscore/BSStringT_10d710.h of this project
#include "FreeFunction_581800.h"

// Adds a sound to the ones that wait, unless it waits already.
void QueueSound581800(const char* a_name)
{
    for (std::uint32_t i = 0; i < g_queuedSounds3210e00.size(); ++i) {
        const BSString_581800& queued = g_queuedSounds3210e00[i];
        const char* const      text = queued.QString();
        if (a_name) {
            if (_stricmp(text, a_name) == 0) {
                return;
            }
        } else if (!queued.pString) {
            return;
        }
    }
    g_queuedSounds3210e00.push_back(BSString_581800(a_name));
}
