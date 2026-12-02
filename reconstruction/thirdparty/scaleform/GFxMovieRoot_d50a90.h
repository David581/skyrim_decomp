// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxMovieRoot, GFxKeyboardState: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Functiond50a90, Functionded560, keyboardStates: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class GFxKeyboardState
{
public:
    void Functionded560();

    std::uint64_t unk00[0x688 / 8];
};
static_assert(sizeof(GFxKeyboardState) == 0x688, "GFxKeyboardState size");

class GFxMovieRoot
{
public:
    void Functiond50a90();

    std::uint64_t    unk00[0xA80 / 8];
    GFxKeyboardState keyboardStates[4];
};
static_assert(offsetof(GFxMovieRoot, keyboardStates) == 0xA80, "GFxMovieRoot::keyboardStates offset");
