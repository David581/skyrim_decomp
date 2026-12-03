// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// hkMemoryTrackStreamWriter, hkMemoryTrackStreamWriter::write: CRASHLOGGER_PDB(59818@2026.10.24)
// unk00, unk08: GUESS(low); unknown fields named by their offsets
// unk10: GUESS(low)
// hkMemoryTrackStreamFlush: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Helper called with the pointer stored at offset 0x10. Declared only.
void hkMemoryTrackStreamFlush(void* a_target);

class hkMemoryTrackStreamWriter
{
public:
    std::int32_t write(void* a_unused, std::int32_t a_value);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    void*         unk10;  // 10
};
static_assert(offsetof(hkMemoryTrackStreamWriter, unk10) == 0x10, "hkMemoryTrackStreamWriter::unk10 offset");
