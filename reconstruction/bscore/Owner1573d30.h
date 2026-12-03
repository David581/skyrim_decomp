// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0x1198e0 (bscore/BSScrapArray_1198e0): source copied, names replaced by placeholders.
// data, size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Owner1573d30: GUESS(low) STANDIN
// BSTArray: GUESS(low) STANDIN
#pragma once
#include "BSScrapArray_1198e0.h"

class Owner1573d30 :
    public BSTArray
{
public:
    ~Owner1573d30() noexcept;
};
static_assert(offsetof(Owner1573d30, data) == 0x08, "data offset");
static_assert(offsetof(Owner1573d30, size) == 0x18, "size offset");
