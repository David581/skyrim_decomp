// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 layout hints; sibling symbol-file names).
// Code origin: original, from the pinned image listing; names from the CrashLogger PDB and the Fallout 4 layout hint.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xaac5e0 hkBufferedStreamReader::tell
// CI hash: 0xaac5e0 ?tell@hkBufferedStreamReader@@QEAAHXZ
// Adapted bodies: none
#include "hkBufferedStreamReader_aac5e0.h"

// Returns the position reported by the stream plus the difference of the two buffer fields,
// or -1 when the stream call returns a negative value.
// The CrashLogger prototype says unsigned int; the code tests the sign of the stream result, so the return type is signed.
std::int32_t hkBufferedStreamReader::tell()
{
    std::int32_t pos = m_stream->unk0b();
    if (pos >= 0) {
        return (unk20 - unk24) + pos;
    }
    return -1;
}
