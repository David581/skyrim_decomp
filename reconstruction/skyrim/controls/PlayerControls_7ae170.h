// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing; member names and offsets from community headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerControls, PlayerControls::activateHandler, ActivateHandler, ActivateHandler::disabled: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerControls, ActivateHandler: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial copies holding only the members the function reads
// PlayerControls::Function7ae170, PlayerControls::unk000, ActivateHandler::unk00, handler: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ActivateHandler
{
    std::uint8_t unk00[0x1B];  // 00 (base and members before the flag)
    bool disabled;             // 1B
};
static_assert(offsetof(ActivateHandler, disabled) == 0x1B, "ActivateHandler::disabled offset");

class PlayerControls
{
public:
    bool Function7ae170() const;

    std::uint8_t unk000[0x1A0];        // 000 (bases and members before the handler)
    ActivateHandler* activateHandler;  // 1A0
};
static_assert(offsetof(PlayerControls, activateHandler) == 0x1A0, "PlayerControls::activateHandler offset");
