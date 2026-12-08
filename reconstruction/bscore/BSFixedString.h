// Source exposure: mixed (CommonLibSSE-NG declarations).
// Code origin: declarations after CommonLibSSE-NG, reduced to what the units that include it use.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFixedString, BSFixedString::~BSFixedString: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// value: GUESS(low); CommonLibSSE-NG calls it _data, but no unit here reads it
// A pooled string handle.
#pragma once


class BSFixedString {
public:
    ~BSFixedString();
    // The pooled string.
    const char* value;
};
