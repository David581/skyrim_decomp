// Source exposure: mixed (pinned listing, community declarations and CrashLogger names via GASStringNode_d0aa20.h).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing.
// Text_d09a50, Append, Encode_d09a50, Join_d09a50, character, encoded, length: GUESS(low) STANDIN; names inferred from use
// GASStringManager: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GASStringNode: CRASHLOGGER_PDB(59818@2026.10.24)
// GASString, node, data, size, GetManager: GUESS(low)
#pragma once

#include "thirdparty/scaleform/GASStringNode_d0aa20.h"

void Encode_d09a50(char*, std::int64_t*, std::uint32_t);  // callee at 0xd05040
GASStringNode* Join_d09a50(GASStringManager*, const char*, std::size_t, const char*, std::size_t);  // callee at 0xd09ef0

struct Text_d09a50 : GASString
{
    using GASString::GASString;
    GASString Append(std::uint32_t character) const;
};
