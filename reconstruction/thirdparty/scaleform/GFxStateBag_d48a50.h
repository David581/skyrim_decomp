// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// GFxStateBag, GetStateBagImpl, SetState, GetStateAddRef, GFxState: CRASHLOGGER_PDB(59818@2026.10.24)
// a_stateType, a_state: GUESS(low)
#pragma once

#include <cstdint>

class GFxState;

class GFxStateBag
{
protected:
    virtual GFxStateBag* GetStateBagImpl() const;  // 00

public:
    virtual ~GFxStateBag();                                                          // 01
    virtual void     SetState(std::uint32_t a_stateType, GFxState* a_state);         // 02
    virtual GFxState* GetStateAddRef(std::uint32_t a_stateType) const;               // 03
};
