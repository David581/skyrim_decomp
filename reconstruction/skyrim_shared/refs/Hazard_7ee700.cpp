// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; owner name from the CrashLogger PDB.
// 0x7ee700 BSTEventSink_BSAnimationGraphEvent_::Handle
// CI hash: 0x7ee700 ?Handle@BSTEventSink_BSAnimationGraphEvent_@@QEAAIPEBUHazardEvent@@@Z
// Adapted bodies: none
#include "Hazard_7ee700.h"

// Owner taken from the CrashLogger PDB name; Hazard is only the file's placeholder class.
// Sets bit 2 of the flag word when the event's first qword equals the value at 0x450 of
// the host object; always returns 0.
std::uint32_t BSTEventSink_BSAnimationGraphEvent_::Handle(const HazardEvent* a_event)
{
    HazardHost* host = GetHazardHost();
    if (a_event->tag == host->unk450) {
        flags |= 2;
    }
    return 0;
}
