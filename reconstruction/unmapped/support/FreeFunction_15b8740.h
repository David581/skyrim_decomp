// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// LZ4_slideInputBufferHC, LZ4_saveDictHC: CRASHLOGGER_PDB(59818@2026.10.24)
// LZ4StreamState, unk00, unk40018: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct LZ4StreamState
{
    std::uint8_t  unk00[0x40018];  // 00, unknown fields named by their offsets
    std::uint64_t unk40018;        // 40018
};
static_assert(offsetof(LZ4StreamState, unk40018) == 0x40018, "LZ4StreamState::unk40018 offset");

// LZ4_saveDictHC: CRASHLOGGER_PDB(59818@2026.10.24); parameter types are a guess
std::int32_t LZ4_saveDictHC(LZ4StreamState* a_stream, std::uint64_t a_dictionary, std::int32_t a_maxDictSize);

// LZ4_slideInputBufferHC: CRASHLOGGER_PDB(59818@2026.10.24); parameter and return types are a guess
std::int64_t LZ4_slideInputBufferHC(LZ4StreamState* a_stream);
