// Source exposure: mixed (community headers; the pinned image listing; sibling symbol names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing, community declarations and sibling symbol-file names only
// MovementHandlerAgentSprintActionTrigger: EXE_RTTI
// MovementHandlerAgentSprintActionTrigger::GetWantSprinting, MovementHandlerAgentSprintActionTrigger::SetSprinting: SYMBOLS(tesv-2013-map)
// bWantSprinting: SYMBOLS(fo4-pdb)
// unknown08: GUESS(low)
#pragma once

#include <cstdint>

class MovementHandlerAgentSprintActionTrigger
{
public:
    // Slot order is a guess; RTTI shows a vtable, not which slot each declared virtual takes.
    virtual bool GetWantSprinting() const;
    virtual void SetSprinting(bool a_sprinting);

    std::uint8_t unknown08[0x14];  // 08
    bool         bWantSprinting;   // 1C
};
