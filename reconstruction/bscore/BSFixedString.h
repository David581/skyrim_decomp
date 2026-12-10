// Source exposure: mixed (CommonLibSSE-NG declarations; symbol-map bindings from the pinned image).
// Code origin: declarations after CommonLibSSE-NG, reduced to a subset of its members; the decorated
// names follow reports/sse-steam-1-7-104/symbol-map.json where it has an entry.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFixedString, BSFixedString::~BSFixedString: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFixedString::BSFixedString, BSFixedString::operator=, a_string, a_rhs: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFixedString::Copy, BSFixedString::HasValue: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// BSFixedString::data: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) GUESS(low); the name is NG's, the guess is that it is the function at 0x20d100
// value: GUESS(low); CommonLibSSE-NG calls it _data
#pragma once


// A pooled string handle. The empty constructor is inline. The symbol map has entries for the destructor,
// operator=(const char*), Copy, HasValue and data. The const char* constructor has no entry: 0x4279d0 calls
// it, and the comparator binds it by position.
class BSFixedString {
public:
    BSFixedString() : value(nullptr) {}
    BSFixedString(const char* a_string);
    // CommonLibSSE-NG defines both copy members inline; their bodies are not recovered here. No compared
    // function calls them, so nothing here shows whether the image has them out of line. They are declared
    // so that a copy is not a plain pointer copy. They have no symbol-map entry.
    BSFixedString(const BSFixedString& a_rhs);
    ~BSFixedString();
    BSFixedString& operator=(const char* a_string);
    BSFixedString& operator=(const BSFixedString& a_rhs);
    void Copy(const BSFixedString& a_rhs);
    // The binding to 0x20d100 is not proved. Known: the accepted TESFullName::GetFullName (0x146720, with its own declaration of this
    // class) calls the function at 0x20d100 with the address of its name, and the symbol map binds this
    // decorated name there. The accepted reconstruction of 0x20d100 (skyrim_shared/forms/Unlock20d100) does
    // more than return the stored pointer: it can skip a prefix. So it may be another member, and this does
    // not show that CommonLibSSE-NG's inline data() is out of line in the image.
    const char* data() const;
    int HasValue() const;

    // The pooled string.
    const char* value;
};
