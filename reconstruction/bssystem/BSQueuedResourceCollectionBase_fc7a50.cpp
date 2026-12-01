// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; class name from the CrashLogger PDB.
// 0xfc7a50 BSQueuedResourceCollectionBase::Functionfc7a50
// Adapted bodies: none
#include "BSQueuedResourceCollectionBase_fc7a50.h"

// Reports whether the state word at offset 0x30 equals one. No calls are known,
// so the owner stays the file's class.
bool BSQueuedResourceCollectionBase::Functionfc7a50() const
{
    const volatile std::uint32_t& value = state;
    return value == 1;
}
