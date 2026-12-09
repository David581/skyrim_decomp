// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; the executable's RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFurnitureMarkerNode, NiExtraData, NiObject, NiRefObject: EXE_RTTI
// BSFurnitureMarkerNode::FindBSFurnitureMarkerNode: CRASHLOGGER_PDB(59818@2026.10.24)
// NiRTTI, name, baseRTTI, GetRTTI, NiObjectNET, GetExtraData, BSFixedString, DeleteThis, data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IsKindOfRTTI, CastToMarker, g_rttiBSFurnitureMarkerNode332e320, g_furnitureMarkerKey332e398, holder, unk08: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstdint>

struct NiRTTI
{
    // 00
    const char* name;
    // 08
    const NiRTTI* baseRTTI;
};

class BSFixedString
{
public:
    const char* data;
};

class NiObject
{
public:
    virtual ~NiObject();
    virtual void DeleteThis();
    virtual const NiRTTI* GetRTTI() const;

    // True when this object's type is target or derives from it.
    bool IsKindOfRTTI(const NiRTTI* target) const
    {
        for (const NiRTTI* rtti = GetRTTI(); rtti; rtti = rtti->baseRTTI) {
            if (rtti == target) {
                return true;
            }
        }
        return false;
    }
};

class NiExtraData : public NiObject
{
};

class NiObjectNET : public NiObject
{
public:
    NiExtraData* GetExtraData(const BSFixedString& key) const;
};

// The run-time type record of the furniture marker block.
extern NiRTTI g_rttiBSFurnitureMarkerNode332e320;
// The key under which a model stores its furniture markers.
extern const BSFixedString g_furnitureMarkerKey332e398;

class BSFurnitureMarkerNode : public NiExtraData
{
public:
    // The furniture marker block a model carries, or null.
    static BSFurnitureMarkerNode* FindBSFurnitureMarkerNode(NiObjectNET* holder);

    // A non-null object as a furniture marker block when it is one, else null.
    static BSFurnitureMarkerNode* CastToMarker(NiExtraData* extra)
    {
        BSFurnitureMarkerNode* const marker = static_cast<BSFurnitureMarkerNode*>(extra);
        return extra->IsKindOfRTTI(&g_rttiBSFurnitureMarkerNode332e320) ? marker : nullptr;
    }
};
