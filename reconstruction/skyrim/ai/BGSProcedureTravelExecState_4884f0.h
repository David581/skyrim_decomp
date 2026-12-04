// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 PDB layout hints; sibling symbol-file names).
// Code origin: original, from the pinned image listing; names from the CrashLogger PDB and Fallout 4 layout hints.
// BGSProcedureTravelExecState, sub_140426840: CRASHLOGGER_PDB(59818@2026.10.24)
// pDestination, pPackLocData: SYMBOLS(fo4-pdb)
// IAIWorldLocation, IPackageDataAIWorldLocationHandle: SYMBOLS(fo4-pdb)
// unk00, unk18, unk20, handle unk00, GetWorldLocation: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class IAIWorldLocation;

class IPackageDataAIWorldLocationHandle
{
public:
    virtual void unk00();                          // 00
    virtual IAIWorldLocation* GetWorldLocation();  // 01
};

class BGSProcedureTravelExecState
{
public:
    void sub_140426840(IPackageDataAIWorldLocationHandle* a_handle);

    std::uint64_t unk00;                                // 00
    IAIWorldLocation* pDestination;                     // 08
    IPackageDataAIWorldLocationHandle* pPackLocData;    // 10
    std::uint64_t unk18;                                // 18
    std::uint32_t unk20;                                // 20
};
static_assert(offsetof(BGSProcedureTravelExecState, pDestination) == 0x08, "pDestination offset");
static_assert(offsetof(BGSProcedureTravelExecState, pPackLocData) == 0x10, "pPackLocData offset");
static_assert(offsetof(BGSProcedureTravelExecState, unk20) == 0x20, "unk20 offset");
