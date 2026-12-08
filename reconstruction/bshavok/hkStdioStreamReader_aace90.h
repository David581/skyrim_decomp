// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// hkStdioStreamReader, read: CRASHLOGGER_PDB(59818@2026.10.24)
// stream, unk00, unk08, unk10, unk20: GUESS(low); unknown fields named by their offsets
// fread: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

// Standin for the imported stream read call; the caller tests its result as a 32-bit value.
extern "C" __declspec(dllimport) int fread(void* a_buffer, std::size_t a_size, std::size_t a_count, void* a_stream);

class hkStdioStreamReader
{
public:
    std::uint64_t unk00;   // 00
    std::uint64_t unk08;   // 08
    std::uint64_t unk10;   // 10
    void*         stream;  // 18
    std::uint8_t  unk20;   // 20

    int read(void* a_buffer, std::int32_t a_count);
};
static_assert(offsetof(hkStdioStreamReader, stream) == 0x18, "stream offset");
static_assert(offsetof(hkStdioStreamReader, unk20) == 0x20, "unk20 offset");
