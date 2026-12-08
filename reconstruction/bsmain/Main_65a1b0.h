// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Main: EXE_RTTI
// TES: CRASHLOGGER_PDB(59818@2026.10.24)
// Function65a1b0, Function1a17f0, System219e570, SystemC, Apply, Refresh, unk00, unk08, unk10, unk14, skipUpdate, g_system219e570, g_systemC, g_tes, g_modeActive, g_modeOverride, g_scale: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class System219e570
{
public:
    void Apply(float a_value);
};

class SystemC
{
public:
    void Refresh();
};

class TES
{
public:
    void Function1a17f0();
};

extern System219e570* g_system219e570;
extern SystemC* g_systemC;
extern TES* g_tes;
extern bool g_modeActive;
extern bool g_modeOverride;
extern float g_scale;

class Main
{
public:
    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint32_t unk10;
    std::uint16_t unk14;
    bool skipUpdate;

    void Function65a1b0();
};
static_assert(offsetof(Main, skipUpdate) == 0x16, "Main::skipUpdate position");
