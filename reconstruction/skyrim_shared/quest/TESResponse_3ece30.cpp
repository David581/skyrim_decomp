// Source exposure: mixed (momusdigital/f4_decomp; community declarations; the pinned image listing).
// Code origin: the compared body is adapted from the Fallout 4 decompilation (CC0-1.0), as named in the header; checked against the pinned image listing
// Adapted bodies: see the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x3ece30 TESResponse_3ece30::GetFileName
// CI hash: 0x3ece30 ?GetFileName@TESResponse_3ece30@@QEBAXPEADPEBVTESTopic@@PEBVTESTopicInfo@@@Z
#include "TESResponse_3ece30.h"

// Writes the name of the response's voice file: the quest and topic names, the ID of the info inside its file and the
// number of the response. A response without a number is called a new one.
void TESResponse_3ece30::GetFileName(char* a_name, const TESTopic* a_topic, const TESTopicInfo* a_info) const
{
    if (!a_topic || !a_info) {
        return;
    }
    if (a_info->dataInfo) {
        a_topic = a_info->dataInfo->parentTopic;
        a_info = a_info->dataInfo;
    }
    const std::uint32_t number = responseNumber;
    if (number) {
        char prefix[kFileNameSize];
        GetNamePrefix(a_topic, prefix, sizeof(prefix));
        const TESFile* const file = GetFormFile_1e5ae0(a_info, 0);
        const std::uint32_t  mask = file && IsLightFile_1ce420(file) ? kLightMask : kFullMask;
        const std::uint32_t  id = a_info->formID & mask;
        PrintText_118990(a_name, kFileNameSize, g_format1862360, prefix, id, number);
    } else {
        strcpy_s(a_name, kFileNameSize, g_string1862370);
    }
}
