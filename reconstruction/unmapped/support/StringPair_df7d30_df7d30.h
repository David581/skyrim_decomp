// Source exposure: mixed (pinned listing and community declarations via GString_cff530.h).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing.
// StringPair_df7d30, first, second, unk10, unk28: GUESS(low) STANDIN; names inferred from use
// GRefCountImplCore, GString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include "thirdparty/scaleform/GString_cff530.h"

// The second counted string is released before the first, then the core is destroyed.
class StringPair_df7d30 : public GRefCountImplCore
{
public:
    StringPair_df7d30();

    unsigned char unk10[0x10];
    GString first;
    unsigned char unk28[0x10];
    GString second;
};
static_assert(sizeof(StringPair_df7d30) == 0x40, "size passed for deletion");
