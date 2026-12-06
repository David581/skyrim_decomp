// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// TESPatrolPackageData, BGSSaveGameBuffer: EXE_RTTI
// TESPatrolPackageData::SaveGame: CRASHLOGGER_PDB(59818@2026.10.24)
// TESPatrolPackageData::unk00, TESPatrolPackageData::firstByte, TESPatrolPackageData::secondByte, BGSSaveGameBuffer::WriteBytes4a1190, a_buffer: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BGSSaveGameBuffer
{
public:
    void WriteBytes4a1190(const void* a_source, std::uint32_t a_count, std::uint32_t a_stride, std::uint32_t a_flags);
};

class TESPatrolPackageData
{
public:
    // Writes the two flag bytes to the save buffer.
    void SaveGame(BGSSaveGameBuffer* a_buffer);

    std::uint8_t unk00[0x8];
    std::uint8_t firstByte;
    std::uint8_t secondByte;
};
static_assert(offsetof(TESPatrolPackageData, secondByte) == 0x9, "secondByte position");
