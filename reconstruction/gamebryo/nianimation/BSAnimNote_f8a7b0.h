// Source exposure: mixed (the pinned image listing; CrashLogger PDB).
// Code origin: original reconstruction from the pinned image listing.
// BSAnimNote, CopyMembers: CRASHLOGGER_PDB(59818@2026.10.24)
// baseValue, extraValue, NiObjectCopyMembers: GUESS(low)
#pragma once

#include <cstdint>

void NiObjectCopyMembers(const void* a_src, void* a_dst);

class BSAnimNote
{
public:
    void CopyMembers(BSAnimNote* a_dst);

    std::uint8_t  unk00[0x10];  // 00
    std::uint32_t baseValue;    // 10
    std::uint32_t extraValue;   // 14
};
