// Source exposure: mixed (the pinned image listing; community declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing.
// TESForm, LookupByID, formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Owner6a1fc0, Function6a1fc0, Actor6a1fc0, field278: GUESS(low) STANDIN
#pragma once
#include <cstdint>

class TESForm
{
public:
    static TESForm* LookupByID(std::uint32_t a_id);

    std::uint8_t unk00[0x1A];  // 00
    std::uint8_t formType;     // 1A
};

struct Actor6a1fc0
{
    std::uint8_t unk00[0x278]; // 000
    std::uint8_t field278;     // 278
};

class Owner6a1fc0
{
public:
    static void Function6a1fc0(std::uint32_t a_id);
};
