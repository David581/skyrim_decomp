// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x978550 MenuEventHandler::ProcessThumbstick_1408C0D60
// CI hash: 0x978550 ?ProcessThumbstick_1408C0D60@MenuEventHandler@@QEAA_NPEBUThumbstickEvent@@@Z
// Adapted bodies: none
#include "MenuEventHandler_978550.h"

// The CrashLogger prototype says void; this body leaves true in the return register, so it returns bool.
// Passes the x and y of a_event to ThumbstickSink at this handler minus 0x30 (owner class is a guess).
// A null event is ignored. Always returns true.
bool MenuEventHandler::ProcessThumbstick_1408C0D60(const ThumbstickEvent* a_event)
{
    if (a_event) {
        auto* sink = reinterpret_cast<ThumbstickSink*>(reinterpret_cast<std::uint8_t*>(this) - 0x30);
        sink->OnThumbstick(a_event->x, a_event->y);
    }
    return true;
}
