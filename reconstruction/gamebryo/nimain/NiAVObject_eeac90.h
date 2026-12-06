// Source exposure: mixed (CrashLogger PDB names; community declarations; pinned-image observations).
// Code origin: original reconstruction from the pinned-image listing, CrashLogger PDB names and community declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiAVObject, NiExtraData: EXE_RTTI
// AddExtraData, InsertExtraDataSorted: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFixedString, empty, GetName, SetName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// entry, key, item, other: GUESS(low)
#pragma once

// A pooled string handle; two handles name the same text when they share the
// pool entry.
class BSFixedString
{
public:
    // true when the handle holds no pool entry
    bool empty() const;

    bool operator==(const BSFixedString& other) const
    {
        return entry == other.entry;
    }

    const char* entry;
};

class NiExtraData
{
public:
    const BSFixedString& GetName() const;
    void SetName(const BSFixedString& key);
};

class NiAVObject
{
public:
    bool InsertExtraDataSorted(NiExtraData* item);

    bool AddExtraData(const BSFixedString& key, NiExtraData* item);
};
