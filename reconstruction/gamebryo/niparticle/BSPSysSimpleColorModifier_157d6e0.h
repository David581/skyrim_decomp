// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPSysSimpleColorModifier, NiPSysModifier: EXE_RTTI
// NiPSysModifier::SetSystemPointer: SYMBOLS(tesv-2013-map)
// target: CRASHLOGGER_PDB(59818@2026.10.24)
// NiObject, NiRTTI, GetRTTI, DeleteThis, baseRTTI, NiParticles, NiParticlesData, particleData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSStripPSysData, ms_RTTI, IsKindOf, usesStripData, rttiName, pad08, pad28, pad30: GUESS(low); the class whose RTTI is tested is not identified
// Adapted bodies: IsKindOf resembles the sibling body cited below (CC0-1.0), which was not opened; it was written from the pinned image listing.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005a0000_o2.cpp:32651
#pragma once

#include <cstddef>
#include <cstdint>

class NiRTTI
{
public:
    const char*   rttiName;  // 00
    const NiRTTI* baseRTTI;  // 08
};

class NiObject
{
public:
    virtual ~NiObject();                       // 00
    virtual void          DeleteThis();        // 01
    virtual const NiRTTI* GetRTTI() const;     // 02
};

// IsKindOf: true when the object's RTTI chain reaches a_rtti.
inline bool IsKindOf(const NiRTTI& a_rtti, const NiObject* a_object)
{
    if (!a_object) {
        return false;
    }
    for (const NiRTTI* rtti = a_object->GetRTTI(); rtti; rtti = rtti->baseRTTI) {
        if (rtti == &a_rtti) {
            return true;
        }
    }
    return false;
}

class NiParticlesData : public NiObject
{
};

class BSStripPSysData : public NiParticlesData
{
public:
    static const NiRTTI ms_RTTI;
};

class NiParticles
{
public:
    std::uint8_t     pad08[0x158];  // 00
    NiParticlesData* particleData;  // 158
};
static_assert(offsetof(NiParticles, particleData) == 0x158, "NiParticles::particleData offset");

class NiParticleSystem : public NiParticles
{
};

class NiPSysModifier
{
public:
    virtual ~NiPSysModifier();

    void SetSystemPointer(NiParticleSystem* a_target);

    std::uint8_t      pad08[0x18];  // 08
    NiParticleSystem* target;       // 20
    std::uint8_t      pad28[0x8];   // 28
};
static_assert(sizeof(NiPSysModifier) == 0x30, "NiPSysModifier size");

class BSPSysSimpleColorModifier : public NiPSysModifier
{
public:
    void SetSystemPointer(NiParticleSystem* a_target);  // compared: 0x157d6e0

    std::uint8_t pad30[0x48];    // 30
    bool         usesStripData;  // 78
};
static_assert(offsetof(BSPSysSimpleColorModifier, usesStripData) == 0x78, "BSPSysSimpleColorModifier::usesStripData offset");
