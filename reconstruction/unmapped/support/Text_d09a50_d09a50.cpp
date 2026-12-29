// Source exposure: mixed (pinned listing, community declarations and CrashLogger names via GASStringNode_d0aa20.h).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-noeh-reconstruction.json
// 0xd09a50 Text_d09a50::Append
// CI hash: 0xd09a50 ?Append@Text_d09a50@@QEBA?AVGASString@@I@Z
// Adapted bodies: none
#include "Text_d09a50_d09a50.h"

// Append one encoded character through the original string's node manager.
GASString Text_d09a50::Append(std::uint32_t character) const
{
    char encoded[8];
    std::int64_t length = 0;
    Encode_d09a50(encoded, &length, character);
    return GASString(Join_d09a50(node->GetManager(), node->data, node->size, encoded, length));
}
