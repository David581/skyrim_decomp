// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// NonActorMagicCaster, FinishCastImpl: CRASHLOGGER_PDB(59818@2026.10.24)
// NonActorMagicCaster, VirtualSlot00..VirtualSlot0A, GetCasterStatsObject, ProcessCastStats, g_castStatsOwner, TESObjectREFR: GUESS(low)
#pragma once

#include <cstdint>

class TESObjectREFR;

// Placeholder virtual slots that place GetCasterStatsObject at slot 0B; their bodies are not reconstructed.
class NonActorMagicCaster
{
public:
    virtual void VirtualSlot00();  // 00
    virtual void VirtualSlot01();  // 01
    virtual void VirtualSlot02();  // 02
    virtual void VirtualSlot03();  // 03
    virtual void VirtualSlot04();  // 04
    virtual void VirtualSlot05();  // 05
    virtual void VirtualSlot06();  // 06
    virtual void* FinishCastImpl();  // 07
    virtual void VirtualSlot08();  // 08
    virtual void VirtualSlot09();  // 09
    virtual void VirtualSlot0A();  // 0A
    virtual TESObjectREFR* GetCasterStatsObject() const;  // 0B
};

// Shared global pointer read by FinishCastImpl.
extern void* g_castStatsOwner;

// Shared routine that FinishCastImpl passes its arguments to.
void* ProcessCastStats(void* a_owner, TESObjectREFR* a_stats);
