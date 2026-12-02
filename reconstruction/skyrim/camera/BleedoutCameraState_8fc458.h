// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community declarations).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB and community declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BleedoutCameraState, BleedoutCameraState::dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// PlayerInputHandler: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BleedoutPrimaryBase, unk08: GUESS(low)
#pragma once

#include <cstdint>

// Stand-in for the primary base, padded so the second base starts at offset 0x20.
class BleedoutPrimaryBase
{
public:
    virtual ~BleedoutPrimaryBase();  // 00
    std::uint64_t unk08[3];          // 08, pads the base to 0x20
};
static_assert(sizeof(BleedoutPrimaryBase) == 0x20, "BleedoutPrimaryBase size");

class PlayerInputHandler
{
public:
    virtual ~PlayerInputHandler();  // 00
};

class BleedoutCameraState : public BleedoutPrimaryBase, public PlayerInputHandler
{
public:
    BleedoutCameraState();
    virtual ~BleedoutCameraState();  // the entry at offset 0x20 is the adjustor to this destructor
};
