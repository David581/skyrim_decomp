// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing; through the included bscore/AutoMemContext.h, skyrim/controls/AttackBlockHandler_7b42a0.h and skyrim/controls/PlayerControls_761490.h, sibling sources too).
// Code origin: written from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SixaxisEvent: EXE_RTTI; the members are those of the merged bsinput/SixaxisEvent_7b1380.h
// SixaxisEvent::SixaxisEvent, SixaxisEvent::orientation: CRASHLOGGER_PDB(59818@2026.10.24)
// MovementHandler, LookHandler, SprintHandler, ReadyWeaponHandler, AutoMoveHandler, ToggleRunHandler, ActivateHandler, JumpHandler, ShoutHandler, RunHandler, SneakHandler, TogglePOVHandler: EXE_RTTI; name and base, only the overrides this file needs
// ActivateHandler::unk18, ActivateHandler::unk19, ActivateHandler::heldButtonActionSuccess, ActivateHandler::disabled, TogglePOVHandler::pressRegistered: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kNoTarget, LookHandler::lookTarget: GUESS(low); as in the merged PlayerControls_7adfc0.h
// LookHandler::unk18, ShoutHandler::unk18, unk10, unk11, unkA8, unkB4, unk28, unk30, unk38, unk44, unk50, unk5C, unk68, unk74: GUESS(low)
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
// PlayerInputHandler, HeldStateHandler, AttackBlockHandler, CanProcess, a_event, IDEvent, InputEvent: from skyrim/controls/AttackBlockHandler_7b42a0.h, labelled there
// NiPoint3: from gamebryo/nimain/NiPoint3_7ab700.h, labelled there
// PlayerControls: from skyrim/controls/PlayerControls_761490.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "AttackBlockHandler_7b42a0.h"
#include "PlayerControls_761490.h"

// The state of a motion controller; its constructor stands at 0x7b1380.
// RULE-EXCEPTION: R1, the merged header of this class brings input events of its own, which clash with those of the included headers.
class SixaxisEvent : public IDEvent
{
public:
    SixaxisEvent();  // callee at 0x7b1380
    ~SixaxisEvent() override;

    std::uint32_t unk28;           // 28
    std::uint64_t unk30;           // 30
    NiPoint3      unk38;           // 38
    NiPoint3      unk44;           // 44
    NiPoint3      unk50;           // 50
    NiPoint3      unk5C;           // 5C
    NiPoint3      unk68;           // 68
    NiPoint3      unk74;           // 74
    float         orientation[4];  // 80; a quaternion
};
static_assert(sizeof(SixaxisEvent) == 0x90, "SixaxisEvent size");

// RULE-EXCEPTION: R1, the merged headers that show one of the handlers below each bring a base class of their own, so they cannot be included together.

// Walking and running.
class MovementHandler : public PlayerInputHandler
{
public:
    ~MovementHandler() override;
    bool CanProcess(InputEvent* a_event) override;
};
static_assert(sizeof(MovementHandler) == 0x10, "MovementHandler size");

// Looking around, also with a motion controller.
class LookHandler : public PlayerInputHandler
{
public:
    // Stands for "nothing is tracked".
    static constexpr std::int32_t kNoTarget = -1;

    // Starts without a target.
    // NOTE: original leaves unkA8 unset
    LookHandler() :
        unk10(5),
        lookTarget(kNoTarget),
        unkB4(0)
    {}
    ~LookHandler() override;
    bool CanProcess(InputEvent* a_event) override;

    std::uint32_t unk10;       // 10
    SixaxisEvent  unk18;       // 18
    std::uint64_t unkA8;       // A8
    std::int32_t  lookTarget;  // B0
    std::uint32_t unkB4;       // B4
};
static_assert(sizeof(LookHandler) == 0xB8, "LookHandler size");

// Sprinting while the button is held.
class SprintHandler : public HeldStateHandler
{
public:
    ~SprintHandler() override;
    bool CanProcess(InputEvent* a_event) override;
};
static_assert(sizeof(SprintHandler) == 0x18, "SprintHandler size");

// Drawing and sheathing.
class ReadyWeaponHandler : public PlayerInputHandler
{
public:
    ~ReadyWeaponHandler() override;
    bool CanProcess(InputEvent* a_event) override;
};
static_assert(sizeof(ReadyWeaponHandler) == 0x10, "ReadyWeaponHandler size");

// Walking on without a held button.
class AutoMoveHandler : public PlayerInputHandler
{
public:
    ~AutoMoveHandler() override;
    bool CanProcess(InputEvent* a_event) override;
};
static_assert(sizeof(AutoMoveHandler) == 0x10, "AutoMoveHandler size");

// Switching between walking and running.
class ToggleRunHandler : public PlayerInputHandler
{
public:
    ~ToggleRunHandler() override;
    bool CanProcess(InputEvent* a_event) override;
};
static_assert(sizeof(ToggleRunHandler) == 0x10, "ToggleRunHandler size");

// Using what the player looks at.
class ActivateHandler : public HeldStateHandler
{
public:
    // Starts with nothing used.
    ActivateHandler() :
        unk18(false),
        unk19(false),
        heldButtonActionSuccess(false),
        disabled(false)
    {}
    ~ActivateHandler() override;
    bool CanProcess(InputEvent* a_event) override;

    bool unk18;                    // 18
    bool unk19;                    // 19
    bool heldButtonActionSuccess;  // 1A
    bool disabled;                 // 1B
};
static_assert(sizeof(ActivateHandler) == 0x20, "ActivateHandler size");

// Jumping.
class JumpHandler : public PlayerInputHandler
{
public:
    ~JumpHandler() override;
    bool CanProcess(InputEvent* a_event) override;
};
static_assert(sizeof(JumpHandler) == 0x10, "JumpHandler size");

// Shouts and powers.
class ShoutHandler : public PlayerInputHandler
{
public:
    // Starts with nothing under way.
    ShoutHandler() :
        unk10(false),
        unk11(false),
        unk18(0)
    {}
    ~ShoutHandler() override;
    bool CanProcess(InputEvent* a_event) override;

    bool          unk10;  // 10
    bool          unk11;  // 11
    std::uint64_t unk18;  // 18
};
static_assert(sizeof(ShoutHandler) == 0x20, "ShoutHandler size");

// Running while the button is held.
class RunHandler : public HeldStateHandler
{
public:
    ~RunHandler() override;
    bool CanProcess(InputEvent* a_event) override;
};
static_assert(sizeof(RunHandler) == 0x18, "RunHandler size");

// Sneaking.
class SneakHandler : public PlayerInputHandler
{
public:
    ~SneakHandler() override;
    bool CanProcess(InputEvent* a_event) override;
};
static_assert(sizeof(SneakHandler) == 0x10, "SneakHandler size");

// Switching between the first and the third person.
class TogglePOVHandler : public HeldStateHandler
{
public:
    // Starts without a registered press.
    TogglePOVHandler() :
        pressRegistered(false)
    {}
    ~TogglePOVHandler() override;
    bool CanProcess(InputEvent* a_event) override;

    bool pressRegistered;  // 18
};
static_assert(sizeof(TogglePOVHandler) == 0x20, "TogglePOVHandler size");
