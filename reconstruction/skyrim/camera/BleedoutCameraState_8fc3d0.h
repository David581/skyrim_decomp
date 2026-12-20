// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESCameraState, PlayerInputHandler, ThirdPersonState, BleedoutCameraState: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// BleedoutCameraState::unkE8, BleedoutCameraState::unk120, BleedoutCameraState::unk128, TESCameraState::unk08, PlayerInputHandler::unk08, ThirdPersonState::unk30: GUESS(low); offsets from the image, purposes unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiPointer.h"

class TESCameraState
{
public:
    virtual ~TESCameraState() = default;

    std::uint8_t unk08[0x18];  // 08
};

class PlayerInputHandler
{
public:
    virtual ~PlayerInputHandler() = default;

    std::uint8_t unk08[0x8];  // 08
};

class ThirdPersonState : public TESCameraState, public PlayerInputHandler
{
public:
    virtual ~ThirdPersonState();  // callee at 0x55d3d0

    std::uint8_t unk30[0xb8];  // 30
};

class BleedoutCameraState : public ThirdPersonState
{
public:
    virtual ~BleedoutCameraState();

    std::uint8_t unkE8[0x38];  // E8
    NiPointer<NiRefObject> unk120;  // 120
    std::uint8_t unk128[0x10];  // 128
};
static_assert(sizeof(BleedoutCameraState) == 0x138, "the size its deleting destructor passes to the delete");
