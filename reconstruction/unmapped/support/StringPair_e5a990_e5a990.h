// Source exposure: mixed (pinned listing and community declarations via GString_cff530.h).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing.
// StringPair_e5a990, first, second, unk10, unk28: GUESS(low) STANDIN; names inferred from use
// GRefCountImplCore, GString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include "thirdparty/scaleform/GString_cff530.h"

// The second counted string is released before the first, then the core is destroyed.
class StringPair_e5a990 : public GRefCountImplCore
{
public:
    StringPair_e5a990();

    unsigned char unk10[0x08];
    GString first;
    GString second;
    unsigned char unk28[0x20];
};
static_assert(sizeof(StringPair_e5a990) == 0x48, "size passed for deletion");
