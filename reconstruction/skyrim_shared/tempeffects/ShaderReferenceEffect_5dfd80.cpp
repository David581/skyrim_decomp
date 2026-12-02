// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x5dfd80 ShaderReferenceEffect::QueuedClear
// CI hash: 0x5dfd80 ?QueuedClear@ShaderReferenceEffect@@QEAAXXZ
// Adapted bodies: none
#include "ShaderReferenceEffect_5dfd80.h"

// Hands the 32-bit word at offset 08 to the queued-clear helper by address, together
// with the three pointers at offsets 10, 18 and 20.
void ShaderReferenceEffect::QueuedClear()
{
    std::uint32_t value = unk08;
    QueuedClearHelper(&value, unk10, unk18, unk20);
}
