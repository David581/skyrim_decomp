// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiObject, NiObjectNET, NiAVObject, NiExtraData, NiRTTI, BSFixedString, GetRTTI, GetExtraData, name, baseRTTI: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TaggedExtraData10021b0, FindTaggedExtraData, NiRTTI_TaggedExtraData332fed0, ReachesType, g_taggedExtraDataName332fee0, holder, candidate, type, found, extra, Slot00, Slot01: GUESS(low)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/niintegersextradata_ob1_variant.cpp:138
#pragma once

class BSFixedString;

struct NiRTTI
{
    const char*   name;
    const NiRTTI* baseRTTI;
};

class NiObject
{
public:
    virtual ~NiObject();
    virtual void          Slot01();
    virtual const NiRTTI* GetRTTI() const;
};

class NiExtraData : public NiObject
{
};

// The extra data type whose type record sits at 0x332fed0; its class is not
// identified.
class TaggedExtraData10021b0 : public NiExtraData
{
};

class NiObjectNET : public NiObject
{
public:
    NiExtraData* GetExtraData(const BSFixedString& key) const;
};

class NiAVObject : public NiObjectNET
{
public:
    static TaggedExtraData10021b0* FindTaggedExtraData(NiAVObject* holder);
};

// The type record that GetRTTI returns for the extra data type above.
extern const NiRTTI NiRTTI_TaggedExtraData332fed0;

// The extra data name the lookup asks for.
extern const BSFixedString g_taggedExtraDataName332fee0;
