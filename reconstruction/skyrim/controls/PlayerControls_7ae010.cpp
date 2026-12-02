// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x7ae010 PlayerControls::ProcessEvent_TESFurnitureEvent
// CI hash: 0x7ae010 ?ProcessEvent_TESFurnitureEvent@PlayerControls@@QEAA?AW4BSEventNotifyControl@@PEAUFurnitureEventStandIn@@PEAX@Z
// Adapted bodies: none
#include "PlayerControls_7ae010.h"

// When the event's first field equals the global pointer and its type field is zero,
// clears the byte at 0x30. Always returns 0. The source parameter is unused.
BSEventNotifyControl PlayerControls::ProcessEvent_TESFurnitureEvent(FurnitureEventStandIn* a_event, void*)
{
    if (a_event->actor == g_playerRef && a_event->type == 0) {
        autoMove = false;
    }
    return BSEventNotifyControl::kContinue;
}
