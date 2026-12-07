// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and sibling symbol names only
// MovementHandlerAgentStairsHelper: EXE_RTTI
// MovementHandlerAgentStairsHelper::RegisterWithController, IMovementControllerRegisterInterface: SYMBOLS(tesv-2013-map)
// MovementHandlerAgentStairsHelper::unk08, MovementHandlerAgentStairsHelper::controller: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class IMovementControllerRegisterInterface;

class MovementHandlerAgentStairsHelper
{
public:
    // Slot order is a guess; RTTI shows a vtable, not which slot each declared virtual takes.
    virtual ~MovementHandlerAgentStairsHelper();  // 00
    virtual void RegisterWithController(IMovementControllerRegisterInterface& a_controller);

    std::uint8_t                          unk08[0x20];  // 08
    IMovementControllerRegisterInterface* controller;   // 28
};
static_assert(offsetof(MovementHandlerAgentStairsHelper, controller) == 0x28, "MovementHandlerAgentStairsHelper::controller offset");
