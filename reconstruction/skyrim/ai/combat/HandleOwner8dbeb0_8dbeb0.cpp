// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8dbeb0 HandleOwner8dbeb0::Function8dbeb0
// Adapted bodies: none
#include "HandleOwner8dbeb0_8dbeb0.h"

// For a request whose unk14 is 2 and whose unk18 is not 1: reports a reference that no longer
// resolves, or, once more than unk28 has passed since unk24, the result of the member check.
std::uint32_t HandleOwner8dbeb0::Function8dbeb0(Request8dbeb0* a_request)
{
    std::uint32_t result = kNoResult;
    if (a_request->unk14 == 2 && a_request->unk18 != 1) {
        const RefPtr17ebe0 ref(handle);
        if (!ref) {
            result = kTargetGone;
        } else if (g_clock324430c - unk24 > unk28) {
            if (Function8dc040(a_request)) {
                result = kChecked;
            }
        }
    }
    return result;
}
