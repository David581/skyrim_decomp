// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysVortexFieldModifier, NiPSysFieldModifier: CRASHLOGGER_PDB(59818@2026.10.24)
// NiObject, NiPoint3, x, y, z, IsEqual: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPSysVortexFieldModifier::IsEqual (compared as Functionfbc0f0 in the task), direction, NiPSysFieldModifier::pad08: GUESS(low)
#pragma once

#include <cstdint>

struct NiPoint3
{
    bool operator!=(const NiPoint3& a_rhs) const
    {
        return x != a_rhs.x || y != a_rhs.y || z != a_rhs.z;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

class NiObject
{
public:
    virtual ~NiObject();                        // 00
    virtual bool IsEqual(NiObject* a_object);   // 1C
};

class NiPSysFieldModifier : public NiObject
{
public:
    bool IsEqual(NiObject* a_object) override;

    std::uint8_t pad08[0x48];
};

class NiPSysVortexFieldModifier : public NiPSysFieldModifier
{
public:
    bool IsEqual(NiObject* a_object) override;  // compared: 0xfbc0f0

    NiPoint3 direction;  // 50
};
