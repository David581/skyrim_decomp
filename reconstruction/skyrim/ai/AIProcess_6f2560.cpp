// Source exposure: mixed (community headers; CrashLogger PDB names; 2013 linker map names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; written from the listing, with names from community declarations, the CrashLogger PDB and the 2013 linker map as labelled
// 0x6f2560 AIProcess::SetActorsDetectionEvent
// Adapted bodies: none known. The origin check reports the header's NiPoint3::operator= (a member by member copy) as similar to the sibling body cited in the header (CC0-1.0); it was written from the pinned image listing and that file was not opened.
#include "AIProcess_6f2560.h"

void AIProcess::SetActorsDetectionEvent(Actor* actor, const NiPoint3& origin, std::int32_t loudness, TESObjectREFR* source)
{
    if (!high) {
        return;
    }
    DetectionEvent* event = high->actorsGeneratedDetectionEvent;
    if (!event) {
        event = new DetectionEvent();
    }
    event->actionValue = loudness;
    event->location = origin;
    event->timeStamp.timeStamp = g_currentAITime324430c;
    event->ref = HandleFor(source);
    high->actorsGeneratedDetectionEvent = event;
}
