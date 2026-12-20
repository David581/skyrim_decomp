// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// GFxMovieRoot::SetExternalInterfaceRetVal: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxMovieRoot: STANDIN GUESS(low)
// Functioncf4ee0: GUESS(low)
// unk00, unk24B0: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

void Functioncf4ee0(void* a_self, void* a_arg, void* a_extra);

class GFxMovieRoot
{
public:
    void SetExternalInterfaceRetVal(void* a_arg);  // compared: 0xd51d00

    std::uint8_t unk00[0x24B0];
    std::uint8_t unk24B0[0x8];
};
static_assert(offsetof(GFxMovieRoot, unk24B0) == 0x24B0, "unk24B0 sits at 0x24B0");
