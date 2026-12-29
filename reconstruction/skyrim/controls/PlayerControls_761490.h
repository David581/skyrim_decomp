// Source exposure: mixed (community headers; sibling sources; the image's run-time type information; the pinned image listing; the sources of the included headers).
// Code origin: declarations after the community headers and the sources labelled below, checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ec0000_0_f2.cpp:158
// PlayerControlsData, PlayerControlsData::moveInputVec, PlayerControlsData::lookInputVec, PlayerControlsData::prevMoveVec, PlayerControlsData::prevLookVec, PlayerControls::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerControls: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// PlayerControls::DoAction: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// PlayerControls::RegisterHandler: CRASHLOGGER_PDB(59818@2026.10.24)
// PlayerControls::movementHandler, PlayerControls::lookHandler, PlayerControls::sprintHandler, PlayerControls::readyWeaponHandler, PlayerControls::autoMoveHandler, PlayerControls::toggleRunHandler, PlayerControls::activateHandler, PlayerControls::jumpHandler, PlayerControls::shoutHandler, PlayerControls::attackBlockHandler, PlayerControls::runHandler, PlayerControls::sneakHandler, PlayerControls::togglePOVHandler: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerInputHandler, MovementHandler, LookHandler, SprintHandler, ReadyWeaponHandler, AutoMoveHandler, ToggleRunHandler, ActivateHandler, JumpHandler, ShoutHandler, AttackBlockHandler, RunHandler, SneakHandler, TogglePOVHandler: EXE_RTTI
// PlayerControls::CreateHandlers, PlayerControls::unk*, g_playerControls31a5698, a_action, a_priority, a_handler, a_highPriority: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../gamebryo/nimain/NiPoint3_7ab700.h"
#include "../../skyrim_shared/forms/BGSDefaultObjectManager_6a4840.h"
#include "../ai/ActionInput_6a4840.h"

// What the movement and look controls ask for. Partial view.
struct PlayerControlsData
{
    NiPoint2 moveInputVec;  // 00
    NiPoint2 lookInputVec;  // 08
    NiPoint2 prevMoveVec;   // 10
    NiPoint2 prevLookVec;   // 18
};

class PlayerInputHandler;
class MovementHandler;
class LookHandler;
class SprintHandler;
class ReadyWeaponHandler;
class AutoMoveHandler;
class ToggleRunHandler;
class ActivateHandler;
class JumpHandler;
class ShoutHandler;
struct AttackBlockHandler;
class RunHandler;
class SneakHandler;
class TogglePOVHandler;

// The player's control handler. Partial view: the bases, four event sinks and a singleton, are left out; unk00 covers them.
class PlayerControls
{
public:
    void CreateHandlers();                                                           // compared: 0x7b0920
    void RegisterHandler(PlayerInputHandler* a_handler, bool a_highPriority);         // callee at 0x7af240
    bool DoAction(DEFAULT_OBJECT a_action, ActionInput::ACTIONPRIORITY a_priority);  // callee at 0x7ae440

    std::uint32_t       unk00[9];            // 000
    PlayerControlsData  data;                // 024
    std::uint8_t        unk44[0x12C];        // 044
    MovementHandler*    movementHandler;     // 170
    LookHandler*        lookHandler;         // 178
    SprintHandler*      sprintHandler;       // 180
    ReadyWeaponHandler* readyWeaponHandler;  // 188
    AutoMoveHandler*    autoMoveHandler;     // 190
    ToggleRunHandler*   toggleRunHandler;    // 198
    ActivateHandler*    activateHandler;     // 1A0
    JumpHandler*        jumpHandler;         // 1A8
    ShoutHandler*       shoutHandler;        // 1B0
    AttackBlockHandler* attackBlockHandler;  // 1B8
    RunHandler*         runHandler;          // 1C0
    SneakHandler*       sneakHandler;        // 1C8
    TogglePOVHandler*   togglePOVHandler;    // 1D0
};
static_assert(offsetof(PlayerControls, data) == 0x24, "PlayerControls::data offset");
static_assert(offsetof(PlayerControls, togglePOVHandler) == 0x1D0, "PlayerControls::togglePOVHandler offset");

extern PlayerControls* g_playerControls31a5698;  // rva: 0x31a5698
