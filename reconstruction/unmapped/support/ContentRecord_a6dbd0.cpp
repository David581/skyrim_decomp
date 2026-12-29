// Source exposure: mixed (community declarations and names through the included headers and in the strings; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names are labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xa6dbd0 ContentRecord_a6dbd0::ContentRecord_a6dbd0
// CI hash: 0xa6dbd0 ??0ContentRecord_a6dbd0@@QEAA@UTextPair_a6dbd0@@UNumberedText_a6dbd0@@PEBDAEBV?$BSTArray@PEBD@@_K4_N@Z
// Adapted bodies: none
#include "ContentRecord_a6dbd0.h"

// Copies what is given and keeps the names in small letters.
ContentRecord_a6dbd0::ContentRecord_a6dbd0(TextPair_a6dbd0 a_key, NumberedText_a6dbd0 a_number, const char* a_text, const BSTArray<const char*>& a_names, std::uint64_t a_unk68, std::uint64_t a_unk70, bool a_unk78) :
    key(a_key),
    number(a_number),
    text(a_text),
    unk68(a_unk68),
    unk70(a_unk70),
    unk78(a_unk78)
{
    for (std::uint32_t i = 0; i < a_names.size(); ++i) {
        BSString lowered(a_names.data()[i]);
        ToLower_a6dbd0(lowered);
        const BSFixedString name(lowered.c_str());
        names.Add(name);
    }
}
