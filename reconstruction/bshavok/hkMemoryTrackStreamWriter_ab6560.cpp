// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xab6560 hkMemoryTrackStreamWriter::write
// CI hash: 0xab6560 ?write@hkMemoryTrackStreamWriter@@QEAAHPEAXH@Z
// Adapted bodies: none
#include "hkMemoryTrackStreamWriter_ab6560.h"

// Owner: the CrashLogger name is hkMemoryTrackStreamWriter::write, so the member stays on the file's class.
// Passes the pointer stored at offset 0x10 to the helper, then returns the second argument unchanged.
std::int32_t hkMemoryTrackStreamWriter::write(void* a_unused, std::int32_t a_value)
{
    hkMemoryTrackStreamFlush(unk10);
    return a_value;
}
