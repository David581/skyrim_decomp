// Source exposure: mixed (CrashLogger PDB names and layout; Fallout 4 sibling decompilation; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the statement order was compared with the Fallout 4 decompilation of the default constructor
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7b6d60 Crime::Crime
// CI hash: 0x7b6d60 ??0Crime@@QEAA@HAEBUActorHandle@@0PEAVTESBoundObject@@IPEAVTESForm@@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: none
#include "Crime_7b6d60.h"

// Records a new crime, numbers it and stamps it with today's date and the current clock.
Crime::Crime(std::int32_t a_crimeType, const ActorHandle& a_target, const ActorHandle& a_criminal, TESBoundObject* a_object, std::uint32_t a_numberStolen, TESForm* a_ownership)
{
    crimeType = a_crimeType;
    refCount = 0;
    criminal = a_criminal;
    crimeTarget = a_target;
    reported = false;
    object = a_object;
    numberStolen = a_numberStolen;
    ownership = a_ownership;
    crimeNumber = g_processLists219e570->TakeCrimeNumber();
    guardRespond = false;
    crimeGoldAdded = 0;
    crimeFaction = nullptr;
    const Calendar* const calendar = g_calendar21a05d0;
    crimeStamp = (((calendar->GetYear() << 4) | calendar->GetMonth()) << 9) | static_cast<std::int8_t>(calendar->GetDay());
    crimeTimeStamp.time = g_clock324430c;
    canNotRemove = false;
    numberComments = 0;
}
