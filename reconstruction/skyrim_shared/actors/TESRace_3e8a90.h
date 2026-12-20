// Source exposure: mixed (community declarations, CrashLogger PDB name, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the unit.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: operator==(const BSFixedString&, const BSFixedString&) (CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESRace::SetEditorId: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFixedString, _data: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the constructor, destructor and operator= are declared here and live out of line in the image
// TESRace::formEditorID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// The interned string; equal values share their storage.
class BSFixedString
{
public:
    BSFixedString(const char* a_str);
    ~BSFixedString();
    BSFixedString& operator=(const char* a_str);

    // 00
    const char* _data;
};

// Two fixed strings are equal when they share one data entry.
inline bool operator==(const BSFixedString& a_lhs, const BSFixedString& a_rhs)
{
    return a_lhs._data == a_rhs._data;
}

class TESRace
{
public:
    bool SetEditorId(const char* a_str);

    // 00
    std::uint8_t unk00[0x2E0];
    // 2E0
    BSFixedString formEditorID;
};
static_assert(offsetof(TESRace, formEditorID) == 0x2E0, "form editor id offset");
