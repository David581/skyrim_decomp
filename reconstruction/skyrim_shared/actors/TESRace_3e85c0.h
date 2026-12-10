// Source exposure: mixed (community declarations; pinned-image observations).
// Code origin: original declarations with observed partial layouts
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESRace, bipedObjectNameA, BSFixedString, length, _data: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); length is declared out of line because the compared code calls it
// TESRace::CountBipedObjectNames, prefix: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>
class BSFixedString {
public:
    std::uint32_t length() const;

    const char* _data;
};
class TESRace {
public:
    std::uint32_t CountBipedObjectNames() const;
    std::uint8_t prefix[0x310];
    BSFixedString bipedObjectNameA[32];
};
static_assert(offsetof(TESRace, bipedObjectNameA) == 0x310, "biped object name offset");
