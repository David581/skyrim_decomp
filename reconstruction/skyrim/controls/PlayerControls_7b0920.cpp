// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing; sibling sources through the included headers).
// Code origin: written from the pinned image listing; names as labelled in the headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7b0920 PlayerControls::CreateHandlers
// CI hash: 0x7b0920 ?CreateHandlers@PlayerControls@@QEAAXXZ
// kHandlerMemoryContext, context: GUESS(low)
// Adapted bodies: none
#include "PlayerControls_7b0920.h"

// The memory context the handlers are created in; only the number is known.
constexpr std::uint32_t kHandlerMemoryContext = 0x59;

// Creates the thirteen handlers of the player's controls and registers them; five of them go before the others.
void PlayerControls::CreateHandlers()
{
    AutoMemContext context(kHandlerMemoryContext);

    movementHandler = new MovementHandler;
    lookHandler = new LookHandler;
    sprintHandler = new SprintHandler;
    readyWeaponHandler = new ReadyWeaponHandler;
    autoMoveHandler = new AutoMoveHandler;
    toggleRunHandler = new ToggleRunHandler;
    activateHandler = new ActivateHandler;
    jumpHandler = new JumpHandler;
    shoutHandler = new ShoutHandler;
    attackBlockHandler = new AttackBlockHandler;
    runHandler = new RunHandler;
    sneakHandler = new SneakHandler;
    togglePOVHandler = new TogglePOVHandler;

    RegisterHandler(movementHandler, false);
    RegisterHandler(lookHandler, false);
    RegisterHandler(readyWeaponHandler, false);
    RegisterHandler(autoMoveHandler, false);
    RegisterHandler(toggleRunHandler, false);
    RegisterHandler(activateHandler, true);
    RegisterHandler(jumpHandler, false);
    RegisterHandler(shoutHandler, false);
    RegisterHandler(sprintHandler, true);
    RegisterHandler(attackBlockHandler, true);
    RegisterHandler(runHandler, true);
    RegisterHandler(sneakHandler, false);
    RegisterHandler(togglePOVHandler, true);
}
