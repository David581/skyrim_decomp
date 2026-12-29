// Source exposure: mixed (the pinned image listing; community declarations; and what the included header names: community headers, symbol files, CrashLogger PDB names, run-time type information, the 2013 linker map and the FO4 symbol files).
// Code origin: the bodies follow NiControllerManager::Functionf50b90 and Functionf52020 of the merged gamebryo/nianimation/NiControllerManager_f4f100, which names its own origin; the calls are this listing's own.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: Functionf508e0 after NiControllerManager::Functionf50b90, Functionf51d80 after NiControllerManager::Functionf52020 (both in the merged NiControllerManager_f4f100); ActivatePair from the merged NiControllerManager_f4fe10.
// 0xf508e0 NiControllerManagerView_f508e0::Functionf508e0
// CI hash: 0xf508e0 ?Functionf508e0@NiControllerManagerView_f508e0@@QEAA_NAEBVBSFixedString@@0MH_NM0@Z
// 0xf51d80 NiControllerManagerView_f508e0::Functionf51d80
// CI hash: 0xf51d80 ?Functionf51d80@NiControllerManagerView_f508e0@@QEAA_NAEBVBSFixedString@@0MHM@Z
#include "NiControllerManager_f508e0.h"

// Looks up source, destination and an optional time-sync sequence by name and passes them to CrossFade.
// Returns its result, or false when one of the names is not found.
bool NiControllerManagerView_f508e0::Functionf508e0(const BSFixedString& a_sourceName,
    const BSFixedString& a_destName, float a_duration, std::int32_t a_priority, bool a_startOver,
    float a_weight, const BSFixedString& a_timeSyncSeqName)
{
    bool result = false;
    NiControllerSequence* source = nullptr;
    NiControllerSequence* dest = nullptr;
    if (stringMap.table.GetAt(a_sourceName, source) &&
        stringMap.table.GetAt(a_destName, dest)) {
        NiControllerSequence* timeSyncSeq = nullptr;
        if (a_timeSyncSeqName._data) {
            if (stringMap.GetAt(a_timeSyncSeqName, timeSyncSeq)) {
                result = CrossFade(source, dest, a_duration, a_priority, a_startOver, a_weight, timeSyncSeq);
            }
        } else {
            result = CrossFade(source, dest, a_duration, a_priority, a_startOver, a_weight, nullptr);
        }
    }
    return result;
}

// Looks up two sequences by name and activates both with weights that add up to one, the first synchronized with the second.
// Returns false when a name is not found or a sequence does not start.
bool NiControllerManagerView_f508e0::Functionf51d80(const BSFixedString& a_firstName,
    const BSFixedString& a_secondName, float a_firstWeight, std::int32_t a_priority, float a_easeInTime)
{
    NiControllerSequence* first = nullptr;
    NiControllerSequence* second = nullptr;
    if (stringMap.table.GetAt(a_firstName, first) &&
        stringMap.table.GetAt(a_secondName, second)) {
        return ActivatePair(first, second, a_firstWeight, a_priority, a_easeInTime);
    }
    return false;
}
