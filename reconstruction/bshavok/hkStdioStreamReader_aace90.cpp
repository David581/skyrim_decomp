// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xaace90 hkStdioStreamReader::read
// CI hash: 0xaace90 ?read@hkStdioStreamReader@@QEAAHPEAXH@Z
// Adapted bodies: none
#include "hkStdioStreamReader_aace90.h"

// Reads up to a_count one-byte items from the stream into a_buffer and returns the result
// of the read. Clears the byte at offset 0x20 when the result is zero or less.
int hkStdioStreamReader::read(void* a_buffer, std::int32_t a_count)
{
    const int result = fread(a_buffer, 1, static_cast<std::size_t>(a_count), stream);
    if (result <= 0) {
        unk20 = 0;
    }
    return result;
}
