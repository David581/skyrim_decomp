// Source exposure: mixed (pinned image listing, CrashLogger name, community and sibling declarations through GFxLoadProcess_df6fd0.h).
// Code origin: original reconstruction using the declaration in thirdparty/scaleform/GFxLoadProcess_df6fd0.h (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd77e00 GFxStream::GFxStream
// CI hash: 0xd77e00 ??0GFxStream@@QEAA@PEAVGFile@@PEAVScaleformHeape43af0@@PEAVGFxState@@PEAVGFxParseControl@@@Z
#include "GFxStream_d77e00.h"

// Start with the inline buffer and a file name allocated on the supplied heap.
GFxStream::GFxStream(GFile* a_file, ScaleformHeape43af0* a_heap, GFxState* a_log, GFxParseControl* a_parseControl) :
    fileName(a_heap),
    buffer(ownBuffer),
    bufferSize(sizeof(ownBuffer))
{
    Initialize(a_file, a_log, a_parseControl);
}
