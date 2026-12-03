// Source exposure: mixed (pinned image listing; CrashLogger PDB names; FO4 PDB layout names).
// Code origin: original, from the pinned image listing.
// 0x7a6ad0 MovementMessageActorCollision::MovementMessageActorCollision
// CI hash: 0x7a6ad0 ??0MovementMessageActorCollision@@QEAA@AEBI@Z
// Adapted bodies: none
#include "MovementMessageActorCollision_7a6ad0.h"

// Constructor: zeroes the word at offset 08 and stores the handle read from a_handle at offset 10.
// The owner is the file's class, as named by the CrashLogger PDB; no base class is assumed.
MovementMessageActorCollision::MovementMessageActorCollision(const std::uint32_t& a_handle)
{
    unk08 = 0;
    hOtherActor = a_handle;
}
