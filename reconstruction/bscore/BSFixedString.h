// Source exposure: mixed (CommonLibSSE-NG declarations; symbol-map bindings from the pinned image).
// Code origin: declarations after CommonLibSSE-NG, reduced to the members compared units call; the decorated
// names follow reports/sse-steam-1-7-104/symbol-map.json.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFixedString, BSFixedString::~BSFixedString: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFixedString::BSFixedString, BSFixedString::operator=, BSFixedString::data, a_string, a_rhs: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFixedString::Copy, BSFixedString::HasValue: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// value: GUESS(low); CommonLibSSE-NG calls it _data
#pragma once


// A pooled string handle. The empty constructor is inline; the other members are out of line: callers call
// the pool routines. The const char* constructor and the two copy members have no symbol-map entry yet; a
// caller binds them with a bind hint.
class BSFixedString {
public:
    BSFixedString() : value(nullptr) {}
    BSFixedString(const char* a_string);
    // CommonLibSSE-NG defines both copy members inline; their bodies are not recovered here. They are
    // declared so that a copy is not a plain pointer copy.
    BSFixedString(const BSFixedString& a_rhs);
    ~BSFixedString();
    BSFixedString& operator=(const char* a_string);
    BSFixedString& operator=(const BSFixedString& a_rhs);
    void Copy(const BSFixedString& a_rhs);
    // Out of line, unlike CommonLibSSE-NG: the accepted TESFullName::GetFullName (0x146720, with its own
    // declaration of this class) calls it at 0x20d100, and an inline body would replace that call.
    const char* data() const;
    int HasValue() const;

    // The pooled string.
    const char* value;
};
