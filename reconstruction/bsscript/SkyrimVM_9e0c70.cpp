// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x9e0c70 BSTEventSink_PositionPlayerEvent_::Handle
// CI hash: 0x9e0c70 ?Handle@BSTEventSink_PositionPlayerEvent_@@QEAAIPEBH@Z
// Adapted bodies: none
#include "SkyrimVM_9e0c70.h"

// Handles a position-player event. When the first word of the event is 4, it calls the
// callee with the outer object (this sink lies 0x1a0 bytes into it) and the float 1.0 (a guess).
// Always returns 0. The owner is the sink class, not SkyrimVM, because the CrashLogger name
// BSTEventSink_PositionPlayerEvent_::Handle places it there. The float passed is read from
// a global variable of the image, not a literal.
std::uint32_t BSTEventSink_PositionPlayerEvent_::Handle(const std::int32_t* a_event)
{
    if (*a_event == 4) {
        Function9d8600(reinterpret_cast<std::uint8_t*>(this) - 0x1a0, g_unk20bca88);
    }
    return 0;
}
