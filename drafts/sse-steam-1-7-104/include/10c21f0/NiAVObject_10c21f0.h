// Source exposure: mixed (CrashLogger PDB names; community declarations; pinned-image observations).
// Code origin: original reconstruction from the pinned-image listing and labelled declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiAVObject, NiObjectNET, NiExtraData: EXE_RTTI
// GetBhkExtraData, BSFixedString: CRASHLOGGER_PDB(59818@2026.10.24)
// GetExtraData, GetRTTI, NiRTTI: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRTTI_bhkExtraData, g_bhkExtraKey1a91938, entry, typeName, parentType, IsSameOrDerivedType, rtti, type, sourceText, Slot01, Slot03, gap08: GUESS(low)
#pragma once

#include <cstdint>

struct NiRTTI
{
    const char*   typeName;
    // 08
    const NiRTTI* parentType;
};

// runtime type record of the Havok extra data class
extern const NiRTTI NiRTTI_bhkExtraData;
// key text of the Havok extra data
extern const char g_bhkExtraKey1a91938[];

class BSFixedString
{
public:
    BSFixedString(const char* sourceText);
    ~BSFixedString();

    const char* entry;
};

class NiExtraData
{
public:
    virtual ~NiExtraData();
    virtual void          Slot01();
    // 02
    virtual const NiRTTI* GetRTTI() const;
};

// True when a runtime type is the given type or derives from it.
inline bool IsSameOrDerivedType(const NiRTTI* rtti, const NiRTTI* type)
{
    while (rtti) {
        if (rtti == type) {
            return true;
        }
        rtti = rtti->parentType;
    }
    return false;
}

class NiObjectNET
{
public:
    NiExtraData* GetExtraData(const BSFixedString& key) const;
};

class NiAVObject : public NiObjectNET
{
public:
    static NiExtraData* GetBhkExtraData(NiAVObject* object);
};
