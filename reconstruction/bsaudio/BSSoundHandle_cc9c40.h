// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSoundHandle, soundID, kInvalidID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Functioncc9c40, ForwardSoundCommand: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

void ForwardSoundCommand(std::uint64_t a_manager, std::uint32_t a_soundID, std::uint32_t a_value);

class BSSoundHandle
{
public:
    static constexpr std::uint32_t kInvalidID = static_cast<std::uint32_t>(-1);

    void Functioncc9c40(std::uint32_t a_value);

    std::uint32_t soundID;
};

static_assert(offsetof(BSSoundHandle, soundID) == 0x0, "BSSoundHandle::soundID offset");
