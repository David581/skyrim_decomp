// Source exposure: mixed (community declarations; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: none
// 0x14a6a50 Parser14a6a50::Function14a6a50
// CI hash: 0x14a6a50 ?Function14a6a50@Parser14a6a50@@QEAA_NAEBQEBDAEAPEAUType14a6a50@@@Z
#include "FreeFunction_14a6a50.h"

// Reads one type from the source. Warns when a native type has entries it should not have, and hands the result out on the scrap heap.
bool Parser14a6a50::Function14a6a50(const char* const& a_name, Type14a6a50*& a_out)
{
    Type14a6a50 type;
    const char* sourceName = source->GetName();
    const bool parsed = Parse14dac00(type, unk18, source, unk30, unk31, false, (unk32 & kBoth) == kBoth, sourceName, errorLogger);
    if (parsed) {
        if (type.isNative) {
            char text[0x400];
            if (type.unk60.count > 0) {
                FormatText118990(text, sizeof(text), kTextFormat_1b267e0, a_name);
                errorLogger->Report(source->GetName(), text, 2);
            }
            if (type.unkA0.count > 0) {
                FormatText118990(text, sizeof(text), kTextFormat_1b26808, a_name);
                errorLogger->Report(source->GetName(), text, 2);
            }
        }
        a_out = new Type14a6a50();
        Swap14a97b0(*a_out, type);
    } else {
        a_out = nullptr;
    }
    return parsed;
}
