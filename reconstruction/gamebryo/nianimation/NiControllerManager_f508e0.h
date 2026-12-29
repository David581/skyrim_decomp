// Source exposure: mixed (the pinned image listing; community declarations; and what the included header names: community headers, symbol files, CrashLogger PDB names, run-time type information, the 2013 linker map and the FO4 symbol files).
// Code origin: the bodies follow NiControllerManager::Functionf50b90 and Functionf52020 of the merged gamebryo/nianimation/NiControllerManager_f4f100, which names its own origin; the calls are this listing's own.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiControllerSequenceView_f508e0, NiControllerManagerView_f508e0, Functionf508e0, Functionf51d80, CrossFade, ActivatePair, a_source, a_destination, a_sourceName, a_destName, a_firstName, a_secondName, a_first, a_second, a_duration, a_firstWeight, a_priority, a_startOver, a_weight, a_synchronizeWith, a_timeSyncSeqName, source, dest, first, second, timeSyncSeq, result, Functionf51d80::a_easeInTime, ActivatePair::a_easeInTime: GUESS(low); CrossFade and ActivatePair are named as in the merged NiControllerManager_f4fe10.h
// NiControllerSequence::Activate, NiControllerSequence::a_interpIndex, NiControllerSequence::a_maxOffset, NiControllerSequence::a_seqWeight, NiControllerSequence::a_easeInTime, NiControllerSequence::a_partnerSequence, NiControllerSequence::a_transition: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include "gamebryo/nianimation/NiControllerManager_f4f100.h"

// The NiControllerSequence of the merged header does not declare the function that starts a sequence; this view adds it.
class NiControllerSequenceView_f508e0 : public NiControllerSequence
{
public:
    bool Activate(std::uint8_t a_interpIndex, bool a_maxOffset, float a_seqWeight, float a_easeInTime,
        NiControllerSequence* a_partnerSequence, bool a_transition);  // callee at 0xf57d50
};

// The NiControllerManager of the merged header lacks these functions; this view adds them.
class NiControllerManagerView_f508e0 : public NiControllerManager
{
public:
    bool Functionf508e0(const BSFixedString& a_sourceName, const BSFixedString& a_destName, float a_duration,
        std::int32_t a_priority, bool a_startOver, float a_weight, const BSFixedString& a_timeSyncSeqName);  // compared: 0xf508e0
    bool Functionf51d80(const BSFixedString& a_firstName, const BSFixedString& a_secondName, float a_firstWeight,
        std::int32_t a_priority, float a_easeInTime);  // compared: 0xf51d80

    // Activates two sequences that share the weight, the first synchronized with the second.
    // Its own function at 0xf51f70 is compared in the merged NiControllerManager_f4fe10.cpp.
    bool ActivatePair(NiControllerSequence* a_first, NiControllerSequence* a_second, float a_firstWeight,
        std::uint8_t a_priority, float a_easeInTime)
    {
        return static_cast<NiControllerSequenceView_f508e0*>(a_first)->Activate(a_priority, false, a_firstWeight, a_easeInTime, a_second, false) &&
               static_cast<NiControllerSequenceView_f508e0*>(a_second)->Activate(a_priority, true, 1.0f - a_firstWeight, a_easeInTime, nullptr, false);
    }

    // The merged NiControllerManager_f4fe10.h declares the priority with 8 bits, but Functionf508e0 passes on all 32.
    bool CrossFade(NiControllerSequence* a_source, NiControllerSequence* a_destination, float a_duration,
        std::int32_t a_priority, bool a_startOver, float a_weight, NiControllerSequence* a_synchronizeWith);  // callee at 0xf50b00
};
