// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of Wave B exemplar 0x126e480 (unmapped/support/Function_126e480): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x126e590 Function_126e590::~Function_126e590
// CI hash: 0x126e590 ??1Function_126e590@@QEAA@XZ
// Adapted bodies: none
#include "Function_126e590.h"

// guess: same compiled code as exemplar 0x126e480 apart from relocated fields; its role here is not established.
Function_126e590::~Function_126e590()
{
    if (data != nullptr) {
        Helper_1264f50(data, end, this);
        if (g_3356368 != 0 && g_3356370 != nullptr) {
            g_3356370(data);
        }
        data = nullptr;
        end = nullptr;
        cap = nullptr;
    }
}
