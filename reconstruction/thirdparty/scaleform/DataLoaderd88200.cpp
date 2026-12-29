// Source exposure: mixed (the pinned image listing; through the included headers, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: written from the pinned image listing after MovieClipLoaderd85f20::NotifyLoadInit and BroadcastEvent of the merged thirdparty/scaleform/MovieClipLoaderd85f20.cpp (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xd88200 DataLoaderd88200::NotifyData
// CI hash: 0xd88200 ?NotifyData@DataLoaderd88200@@QEAAXPEAUEnvironmentd85f20@@AEBUStringd85f20@@@Z
// Adapted bodies: DataLoaderd88200::NotifyData and BroadcastEvent, from MovieClipLoaderd85f20::NotifyLoadInit and BroadcastEvent of the merged thirdparty/scaleform/MovieClipLoaderd85f20.cpp (MIT).
#include "DataLoaderd88200.h"

#include "GASAsBroadcaster_db8f50.h"

// Tells the listeners of an object about an event with one argument, which is on top of the stack.
inline void BroadcastEvent(Environmentd85f20* a_environment, GASObject* a_object, const Stringd85f20& a_eventName, std::uint32_t a_argumentIndex)
{
    GASAsBroadcaster::BroadcastMessage(a_environment, static_cast<GASObjectInterface*>(a_object), &a_eventName, 1, a_argumentIndex);
}

// Tells the listeners that the text has arrived; they get the text as their argument.
void DataLoaderd88200::NotifyData(Environmentd85f20* a_environment, const Stringd85f20& a_text)
{
    new (a_environment->stack.Push()) StringValued88200(a_text);
    BroadcastEvent(a_environment, this, a_environment->CreateString(g_text1a2d8e0, 6), a_environment->stack.TopIndex());
    a_environment->stack.Pop();
}
