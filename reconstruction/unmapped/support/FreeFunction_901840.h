// Source exposure: mixed (community declarations; the executable's run-time type information; the pinned image listing; through the included headers, siblings named by the origin check only).
// Code origin: original reconstruction from the pinned image listing; callback arguments, script values and the string come from the included merged headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BarterMenu_901840: STANDIN EXE_RTTI; BarterMenu with an address suffix, because the merged headers of the class have no member at 9C
// FxDelegateHandler: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function901840: GUESS(low); as the merged skyrim/interface/BarterMenu_901060.h names it
// a_params, price, warning, answer, unk* fields, kNumber, g_warningFormat_20aea98: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSString_60b4f0.h"
#include "skyrim/interface/FxDelegateArgs_94bb30.h"

class FxDelegateHandler
{
public:
    virtual ~FxDelegateHandler();  // 00

    std::uint64_t unk08;  // 08
};

// The menu for buying and selling.
class BarterMenu_901840 : public FxDelegateHandler
{
public:
    std::uint8_t  unk10[0x8C];  // 10
    std::uint32_t unk9C;        // 9C
};
static_assert(offsetof(BarterMenu_901840, unk9C) == 0x9C, "BarterMenu_901840::unk9C offset");

extern const char* g_warningFormat_20aea98;  // data at 0x20aea98, the text of a setting

void Function901840(const FxDelegateArgs& a_params);  // compared: 0x901840
