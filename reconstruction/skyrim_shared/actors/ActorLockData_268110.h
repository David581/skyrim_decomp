// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 symbol layout hints).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// ActorLockData, ActorLockData::ActorLockData: CRASHLOGGER_PDB(59818@2026.10.24)
// pActorBase, pKey1, pKey2, pOtherKeysA: SYMBOLS(fo4-pdb)
// TESActorBase, TESKey: SYMBOLS(fo4-pdb)
// unk20: GUESS(low); unknown field named by its offset
#pragma once

#include <cstddef>
#include <cstdint>

struct TESActorBase;
struct TESKey;

class ActorLockData
{
public:
    ActorLockData();

    TESActorBase* pActorBase;  // 00
    TESKey*       pKey1;       // 08
    TESKey*       pKey2;       // 10
    TESKey**      pOtherKeysA; // 18
    std::uint32_t unk20;       // 20
};
static_assert(offsetof(ActorLockData, pActorBase) == 0x00, "ActorLockData::pActorBase offset");
static_assert(offsetof(ActorLockData, pKey1) == 0x08, "ActorLockData::pKey1 offset");
static_assert(offsetof(ActorLockData, pKey2) == 0x10, "ActorLockData::pKey2 offset");
static_assert(offsetof(ActorLockData, pOtherKeysA) == 0x18, "ActorLockData::pOtherKeysA offset");
static_assert(offsetof(ActorLockData, unk20) == 0x20, "ActorLockData::unk20 offset");
