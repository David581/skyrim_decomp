// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BGSSaveGameBuffer, SaveDataEndian: CRASHLOGGER_PDB(59818@2026.10.24)
// Function7d9c60, g_globalPointer: GUESS(low)
#pragma once

#include <cstdint>

extern void* g_globalPointer;

class BGSSaveGameBuffer {
public:
    void SaveDataEndian(const void* a_data, std::uint32_t a_size, std::uint32_t a_elementSize, std::uint32_t a_flags);
    void Function7d9c60();
};
