// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// NightEyeEffect, NightEyeEffect::Finish: CRASHLOGGER_PDB(59818@2026.10.24)
// MainMenu, MainMenu::AdvanceMovie: CRASHLOGGER_PDB(59818@2026.10.24)
// EffectHost, Unk00, Unk08, Slot2, host, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NightEyeEffect;

class MainMenu
{
public:
    static void AdvanceMovie(NightEyeEffect* a_self);
};

class EffectHost
{
public:
    virtual void Unk00() = 0;
    virtual void Unk08() = 0;
    virtual void* Slot2() = 0;
};

class NightEyeEffect
{
public:
    void* Finish();

    std::uint64_t unk00[10];
    EffectHost*   host;
};
static_assert(offsetof(NightEyeEffect, host) == 0x50, "NightEyeEffect::host offset");
