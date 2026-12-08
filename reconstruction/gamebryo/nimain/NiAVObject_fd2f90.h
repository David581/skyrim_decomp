// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiAVObject, NiObjectNET, NiExtraData, BSXFlags, NiRTTI: EXE_RTTI
// NiAVObject::GetBSXFlags: CRASHLOGGER_PDB(59818@2026.10.24)
// NiObjectNET::GetExtraData, NiExtraData::GetRTTI: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiExtraData::Slot01, g_bsxFlagsName3327878, NiRTTI_BSXFlags3327868, a_node: GUESS(low)
// BSFixedStringFd2f90, BSFixedStringFd2f90::entry: GUESS(low); names not taken from a source
#pragma once

#include <cstddef>
#include <cstdint>

class NiRTTI;

struct BSFixedStringFd2f90
{
    const char* entry;
};

class NiExtraData
{
public:
    virtual ~NiExtraData();
    virtual void          Slot01();
    virtual const NiRTTI* GetRTTI() const;
};

class BSXFlags : public NiExtraData
{
};

class NiObjectNET
{
public:
    NiExtraData* GetExtraData(const BSFixedStringFd2f90& a_key) const;
};

class NiAVObject : public NiObjectNET
{
public:
    // Finds the extra data of the flags kind on the object, or null.
    static BSXFlags* GetBSXFlags(NiAVObject* a_node);
};

extern BSFixedStringFd2f90 g_bsxFlagsName3327878;
extern const NiRTTI        NiRTTI_BSXFlags3327868;
