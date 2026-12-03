// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0xcc9c40 (bsaudio/BSSoundHandle_cc9c40): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Functioncc9f60, Ownercc9f60: GUESS(low) STANDIN
// soundID, kInvalidID: GUESS(low) STANDIN
#pragma once
#include "BSSoundHandle_cc9c40.h"

class Ownercc9f60
{
public:
    static constexpr std::uint32_t kInvalidID = static_cast<std::uint32_t>(-1);

    void Functioncc9f60(std::uint32_t a_value);

    std::uint32_t soundID;
};
static_assert(offsetof(Ownercc9f60, soundID) == 0x0, "Ownercc9f60::soundID offset");
