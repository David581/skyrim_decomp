// Source exposure: mixed (sibling symbol names; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original; the listing and sibling symbol names only
// MovementHandlerAgentStairsHelper: EXE_RTTI
// MovementHandlerAgentStairsHelper::RegisterWithController, IMovementControllerRegisterInterface: SYMBOLS(tesv-2013-map)
// MovementHandlerAgentStairsHelper::pRegisterInterface: SYMBOLS(fo4-pdb)
// MovementHandlerAgentStairsHelper::unk08: GUESS(low)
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
    IMovementControllerRegisterInterface* pRegisterInterface;  // 28
};
static_assert(offsetof(MovementHandlerAgentStairsHelper, pRegisterInterface) == 0x28, "MovementHandlerAgentStairsHelper::pRegisterInterface offset");
