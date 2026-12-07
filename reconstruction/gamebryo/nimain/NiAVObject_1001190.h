// Source exposure: mixed (community declarations, pinned-image observations, CrashLogger PDB names).
// Code origin: original reconstruction from the pinned-image listing and CrashLogger PDB names
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiAVObject, NiAVObject::CacheDecalPlacementVectorGroup: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObject::FindExtraData1001190, NiAVObject::ApplyDecalGroup1001190, DecalGroupArgs1001190, kText18039e0, NiExtraData, owner, extra: GUESS(low)
// _data, name: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

class NiExtraData;

class BSFixedString
{
public:
    BSFixedString(const char* text);
    ~BSFixedString();

    const char* _data;
};

extern const char kText18039e0[];

struct DecalGroupArgs1001190;

class NiAVObject
{
public:
    void CacheDecalPlacementVectorGroup();
    NiExtraData* FindExtraData1001190(const BSFixedString& name);
    void ApplyDecalGroup1001190(DecalGroupArgs1001190* args);
};

struct DecalGroupArgs1001190
{
    explicit DecalGroupArgs1001190(NiAVObject* ownerObject) : owner(ownerObject), name(kText18039e0)
    {
        extra = owner->FindExtraData1001190(name);
    }

    NiAVObject*   owner;
    NiExtraData*  extra;
    BSFixedString name;
};
