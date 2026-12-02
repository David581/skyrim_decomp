// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing.
// BSSoundHandle, soundID, kInvalidID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Functioncc9cb0, Helperccca00: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

void Helperccca00(unsigned long long a_manager, std::uint32_t a_soundID, bool a_flag);

class BSSoundHandle
{
public:
    static constexpr std::uint32_t kInvalidID = static_cast<std::uint32_t>(-1);

    void Functioncc9cb0(bool a_flag);

    std::uint32_t soundID; // 00
};

static_assert(offsetof(BSSoundHandle, soundID) == 0x0, "BSSoundHandle::soundID offset");
