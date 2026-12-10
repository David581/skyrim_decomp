// Source exposure: mixed (CommonLibSSE-NG declarations; symbol-map bindings from the pinned image).
// Code origin: declarations after CommonLibSSE-NG, reduced to the members compared units call; the decorated
// names follow reports/sse-steam-1-7-104/symbol-map.json.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFixedString, BSFixedString::~BSFixedString: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFixedString::BSFixedString, BSFixedString::operator=, BSFixedString::data, a_string, a_rhs: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFixedString::Copy, BSFixedString::HasValue: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// value: GUESS(low); CommonLibSSE-NG calls it _data
// A pooled string handle. The empty constructor is inline; the other members are out of line: callers call
// the pool routines.
// The const char* constructor has no symbol-map entry yet; a caller binds it with a bind hint.
#pragma once


class BSFixedString {
public:
    BSFixedString() : value(nullptr) {}
    BSFixedString(const char* a_string);
    ~BSFixedString();
    BSFixedString& operator=(const char* a_string);
    void Copy(const BSFixedString& a_rhs);
    const char* data() const;
    int HasValue() const;

    // The pooled string.
    const char* value;
};
