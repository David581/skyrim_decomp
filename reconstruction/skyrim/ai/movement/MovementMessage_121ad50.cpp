// Source exposure: mixed (pinned image listing; CrashLogger PDB names)
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x121ad50 MovementMessageFreezeDirection::MovementMessageFreezeDirection
// Adapted bodies: none
#include "MovementMessage_121ad50.h"

// Owner is MovementMessageFreezeDirection, not the file's MovementMessage: the PDB names this
// function as that class's constructor, and the vtable it stores belongs to that class.
// Zeroes the word at 08, then stores the argument at 10; returns this.
MovementMessageFreezeDirection::MovementMessageFreezeDirection(std::int32_t a_value)
    : unk08(0), value(a_value)
{
}
