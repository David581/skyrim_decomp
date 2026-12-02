// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// ActorPackage, ActorPackage::GetProcedureExecState: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorPackageData: SYMBOLS(fo4-pdb) STANDIN
// ActorPackageData::Slot00, ActorPackageData::Slot01, ActorPackageData::Slot02: GUESS(low)
// unk00, unk08: GUESS(low); unknown fields named by their offsets
// pData: SYMBOLS(fo4-pdb)
#pragma once

#include <cstddef>
#include <cstdint>

class ActorPackageData
{
public:
    virtual void          Slot00();  // slot 0
    virtual void          Slot01();  // slot 1
    virtual std::uint32_t Slot02();  // slot 2
};

class ActorPackage
{
public:
    std::uint32_t GetProcedureExecState();

    std::uint64_t     unk00;  // 00
    std::uint64_t     unk08;  // 08
    ActorPackageData* pData;  // 10
};
static_assert(offsetof(ActorPackage, pData) == 0x10, "pData offset");
