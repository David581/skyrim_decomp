// Source exposure: mixed (community headers; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names are labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x9c5620 ProfileCallQueryTranslator_9c5620::Function9c5620
// CI hash: 0x9c5620 ?Function9c5620@ProfileCallQueryTranslator_9c5620@@QEAAXXZ
// Adapted bodies: none
#include "ProfileCallQueryTranslator_9c5620.h"

// Reads the call of the query, once. The name comes from the information about the call; the other text is a fixed one
// for something unknown.
void ProfileCallQueryTranslator_9c5620::Function9c5620()
{
    static const BSFixedStringCI unknownState(g_text198c358);
    if (!read && query) {
        read = true;
        std::uint32_t               stack;
        FunctionInfoPtr_9c5620      info;
        BSScrapArray<Element9c5200> arguments;
        if (query->GetCall(stack, info, unk38, unk18, arguments)) {
            objectName = info->name;
            stateName = unknownState;
        }
    }
}
