// Source exposure: mixed (pinned image listing; CrashLogger function size; included library headers).
// Code origin: original reconstruction using the project's GMemoryHeap.h and GRefCountNTSImpl.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xe45180 Functione45180
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "FreeFunction_e45180.h"

// Give the run a cached format, marking any image as deliberately empty.
void Functione45180(TextRune45180* a_run, const TextFormate45180* a_format)
{
    if (a_format->FindImage()) {
        TextFormate45180 plain(*a_format);
        plain.ClearImage();
        TextFormate45180* cached = a_run->GetFormatCache()->FindFormat(plain);
        if (a_run->format) {
            a_run->format->Release();
        }
        a_run->format = cached;
    } else {
        TextFormate45180* cached = a_run->GetFormatCache()->FindFormat(*a_format);
        if (a_run->format) {
            a_run->format->Release();
        }
        a_run->format = cached;
    }
}
