// Source exposure: mixed (CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x961f70 DirectionHandler::SendDirectionKey
// Adapted bodies: none; the allocation context helper comes from the shared header it includes.
#include "DirectionHandler_961f70.h"

// Queues a key message for the menus when both the direction and the key are set.
void DirectionHandler::SendDirectionKey(std::uint32_t direction, std::uint32_t keyCode)
{
    AutoMemContext context(0x46);
    if (direction && keyCode) {
        InterfaceState961f70* state = g_interfaceState21a05c8;
        state->pendingKeys.Push(g_keyMessageSource3210e30->MakeKeyMessage(direction, keyCode, 0, 0, false));
    }
}
