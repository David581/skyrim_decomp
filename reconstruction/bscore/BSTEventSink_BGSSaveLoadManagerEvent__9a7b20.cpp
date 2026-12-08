// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x9a7b20 BSTEventSink_BGSSaveLoadManagerEvent_::Handle_1408EFC40
// CI hash: 0x9a7b20 ?Handle_1408EFC40@BSTEventSink_BGSSaveLoadManagerEvent_@@QEAAHPEBUBGSSaveLoadManagerEvent@@@Z
// Adapted bodies: none
#include "BSTEventSink_BGSSaveLoadManagerEvent__9a7b20.h"

// The object pointer is not used; the event is the second argument.
// Posts a message to the UI queue when the event kind is 3; other kinds are ignored. Always returns 0.
std::int32_t BSTEventSink_BGSSaveLoadManagerEvent_::Handle_1408EFC40(const BGSSaveLoadManagerEvent* a_event)
{
    if (a_event->kind == 3) {
        g_uiMessageQueue->AddMessage(&g_uiMenuSource->menuName, 3, nullptr);
    }
    return 0;
}
