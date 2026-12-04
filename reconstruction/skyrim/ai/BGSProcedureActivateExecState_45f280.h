// Source exposure: mixed (pinned image listing; CrashLogger PDB name; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; name from the CrashLogger PDB.
// BGSProcedureActivateExecState, BGSProcedureActivateExecState::sub_1403FD960: CRASHLOGGER_PDB(59818@2026.10.24)
// pActivateItem, pActivateObject, pLocation, iNumToActivate, unk20, unk2c, unk30, bUnk31: GUESS(low)
// IAITarget, TESBoundObject, IAIWorldLocation: GUESS(low)
#pragma once

#include <cstdint>

class IAITarget;
class TESBoundObject;
class IAIWorldLocation;

class BGSProcedureActivateExecState
{
public:
    void sub_1403FD960(IAITarget* a_item, std::int32_t a_count, TESBoundObject* a_object, IAIWorldLocation* a_location, bool a_flag);

    // offsets 0x00 to 0x07: not touched by this function
    std::uint64_t unk00;                // 00
    IAITarget* pActivateItem;           // 08
    TESBoundObject* pActivateObject;    // 10
    IAIWorldLocation* pLocation;        // 18
    std::uint64_t unk20;                // 20
    std::int32_t iNumToActivate;        // 28
    std::int32_t unk2c;                 // 2C
    bool unk30;                         // 30
    bool bUnk31;                        // 31
};
