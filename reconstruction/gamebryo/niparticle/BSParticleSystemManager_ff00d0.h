// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// NiObject, NiRTTI, GetRTTI: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the slots up to GetRTTI
// BSParticleSystemManager, IsValidMasterParticleSystem: CRASHLOGGER_PDB(59818@2026.10.24)
// Slot01, kMasterParticleSystemRTTI, Functionff0530, a_obj: GUESS(low)
#pragma once

#include <cstdint>

class NiRTTI;

class NiObject
{
public:
    virtual ~NiObject();
    virtual void         Slot01();
    virtual const NiRTTI* GetRTTI() const;  // 02
};

extern const NiRTTI kMasterParticleSystemRTTI;

class BSParticleSystemManager
{
public:
    static bool IsValidMasterParticleSystem(NiObject* a_obj);

    // Takes the master particle system twice, once as itself and once as the generic object.
    static bool Functionff0530(NiObject* a_master, NiObject* a_obj);
};
