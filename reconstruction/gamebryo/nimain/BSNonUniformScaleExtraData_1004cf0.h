// Source exposure: mixed (community headers; CrashLogger PDB names; sibling symbol names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSNonUniformScaleExtraData, NiExtraData, NiObject, NiRefObject: EXE_RTTI
// BSNonUniformScaleExtraData::IsEqual, NiExtraData::IsEqual: CRASHLOGGER_PDB(59818@2026.10.24)
// NiRTTI, NiRTTI::name, NiRTTI::baseRTTI, NiRefObject::DeleteThis, NiObject::GetRTTI, NiPoint3, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Scale: SYMBOLS(fo4-pdb)
// NiExtraData::unk08, NiExtraData::unk10, BSNonUniformScaleExtraData::unk24, NiPoint3::operator==, BSNonUniformScaleExtraData::ExactCast, g_rttiBSNonUniformScaleExtraData332ff38: GUESS(low)
#pragma once

#include <cstdint>

class NiRTTI
{
public:
    // 00
    const char* name;
    // 08
    const NiRTTI* baseRTTI;
};

class NiPoint3
{
public:
    bool operator==(const NiPoint3& other) const { return x == other.x && y == other.y && z == other.z; }

    // 00
    float x;
    // 04
    float y;
    // 08
    float z;
};

class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();
};

class NiObject : public NiRefObject
{
public:
    virtual const NiRTTI* GetRTTI() const;
    // declared alone; this unit only calls it through a qualified name
    virtual bool IsEqual(NiObject* object);
};

class NiExtraData : public NiObject
{
public:
    bool IsEqual(NiObject* object) override;

    // 08
    std::uint64_t unk08;
    // 10
    std::uint64_t unk10;
};

extern const NiRTTI g_rttiBSNonUniformScaleExtraData332ff38;

class BSNonUniformScaleExtraData : public NiExtraData
{
public:
    bool IsEqual(NiObject* object) override;

    // Returns object as this type when its run-time type is exactly this one, else null.
    static BSNonUniformScaleExtraData* ExactCast(NiObject* object)
    {
        bool matches;
        if (object == nullptr) {
            matches = false;
        } else {
            matches = object->GetRTTI() == &g_rttiBSNonUniformScaleExtraData332ff38;
        }
        if (matches) {
            return static_cast<BSNonUniformScaleExtraData*>(object);
        }
        return nullptr;
    }

    // 18
    NiPoint3 Scale;
    // 24
    std::uint32_t unk24;
};
static_assert(0x28 == sizeof(BSNonUniformScaleExtraData), "extra data plus a scale triple");
