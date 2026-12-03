// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x5ee8e0 MenuTopicManager::Function5ee8e0
// CI hash: 0x5ee8e0 ?ProcessPositionPlayerEvent@MenuTopicManager@@QEAAIAEBI@Z
// Adapted bodies: none
#include "MenuTopicManager_5ee8e0.h"

// Returns std::uint32_t rather than the CrashLogger void: the result is always zero
// and is kept in a full register.
// Ends the dialogue when the flag at offset 0xAB is clear and the value is zero.
// The end-dialogue call is made on the object 8 bytes before this one. The owner
// is kept as MenuTopicManager because the CrashLogger name says so; the object
// layout that makes the -8 adjustment is not resolved here.
std::uint32_t MenuTopicManager::ProcessPositionPlayerEvent(const std::uint32_t& a_value)
{
    std::uint32_t result = 0;
    if (!bUnkAB && a_value == 0) {
        auto* owner = reinterpret_cast<MenuTopicManager*>(reinterpret_cast<std::uintptr_t>(this) - 8);
        owner->EndDialogue(0, true);
    }
    return result;
}
