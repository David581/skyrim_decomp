// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// BGSProcedureLock, Function476b90: GUESS(low)
// ProcedureLockNode, Slot0, Slot1: GUESS(low)
// GetProcedureManager, FindProcedureLock, kProcedureLockKey: GUESS(low)
#pragma once

#include <cstdint>

class ProcedureLockNode
{
public:
    virtual void* Slot0();  // 00
    virtual void* Slot1();  // 01
};

void* GetProcedureManager();
ProcedureLockNode* FindProcedureLock(void* a_manager, const void* a_key);
extern std::uint8_t kProcedureLockKey;

class BGSProcedureLock
{
public:
    static void* Function476b90();  // 0x476b90
};
