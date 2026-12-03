// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0x1198e0 (bscore/BSScrapArray_1198e0): source copied, names replaced by placeholders.
// data, size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Owner123dc80: GUESS(low) STANDIN
// BSTArray: GUESS(low) STANDIN
#pragma once
#include "BSScrapArray_1198e0.h"

class Owner123dc80 :
    public BSTArray
{
public:
    ~Owner123dc80() noexcept;
};
static_assert(offsetof(Owner123dc80, data) == 0x08, "data offset");
static_assert(offsetof(Owner123dc80, size) == 0x18, "size offset");
