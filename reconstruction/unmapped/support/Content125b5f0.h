// Source exposure: mixed (the pinned image listing; community declarations through bscore/BSString_60b4f0.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// g_contentNumberFormat125b5f0: GUESS(low)
// Content125b5f0, a_kind, a_flags, a_id: GUESS(low); the merged Content125ac80 without this constructor, which that header does not declare
// Content125ac80: from Content125ac80.h, labelled there; BSString: from bscore/BSString_60b4f0.h, labelled there
#pragma once

#include <cstdint>

#include "Content125ac80.h"

extern const char g_contentNumberFormat125b5f0[];  // the text "%lld"

// Content125ac80 with the constructor that takes a number instead of a name.
class Content125b5f0 : public Content125ac80
{
public:
    Content125b5f0(int a_kind, std::uint32_t a_flags, std::int64_t a_id);  // compared: 0x125b5f0
};
