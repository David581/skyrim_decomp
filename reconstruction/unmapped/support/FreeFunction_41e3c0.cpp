// Source exposure: mixed (community declarations; the pinned image listing; the merged BGSKeywordForm_41e180.h).
// Code origin: the body follows KeywordTypeScan41e180::Visit of skyrim_shared/forms/BGSKeywordForm_41e180.h, checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x41e3c0 Function41e3c0
// Adapted bodies: Function41e3c0 from KeywordTypeScan41e180::Visit of skyrim_shared/forms/BGSKeywordForm_41e180.h of this repository (MIT).
#include "FreeFunction_41e3c0.h"

// The first keyword that matches ends the walk and drops the collected bits; the others add to what is collected.
ForEachResult_41e3c0 Function41e3c0(const KeywordScan_41e3c0* a_scan, BGSKeyword* a_keyword)
{
    ForEachResult_41e3c0 result = ForEachResult_41e3c0::kContinue;
    if (a_keyword) {
        if (Function41e5a0(a_scan->defaultObjects, a_keyword, 0x13d)) {
            *a_scan->typeFlags = 0;
            result = ForEachResult_41e3c0::kStop;
        } else if (Function41e5a0(a_scan->defaultObjects, a_keyword, 0x14f)) {
            *a_scan->nameTable = g_names_209ea10;
        } else if (Function41e5a0(a_scan->defaultObjects, a_keyword, 0x150)) {
            *a_scan->nameTable = g_names_209e9f0;
        } else if (Function41e5a0(a_scan->defaultObjects, a_keyword, 0x155) || Function41e5a0(a_scan->defaultObjects, a_keyword, 0x156)) {
            *a_scan->typeFlags |= 1;
        } else if (Function41e5a0(a_scan->defaultObjects, a_keyword, 0x157) || Function41e5a0(a_scan->defaultObjects, a_keyword, 0x158)) {
            *a_scan->typeFlags |= 2;
        } else if (Function41e5a0(a_scan->defaultObjects, a_keyword, 0x151) || Function41e5a0(a_scan->defaultObjects, a_keyword, 0x152)) {
            *a_scan->typeFlags |= 4;
        } else if (Function41e5a0(a_scan->defaultObjects, a_keyword, 0x153) || Function41e5a0(a_scan->defaultObjects, a_keyword, 0x154)) {
            *a_scan->typeFlags |= 8;
        }
    }
    return result;
}
