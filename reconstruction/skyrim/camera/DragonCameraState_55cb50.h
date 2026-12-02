// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; the listing only
// DragonCameraState, DragonCameraState::ProcessWeaponDrawnChange, ThirdPersonState::posOffsetExpected, NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// g_drawnOffsetX, g_drawnOffsetY, g_drawnOffsetZ, g_sheathedOffsetX, g_sheathedOffsetY, g_sheathedOffsetZ, unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk40, unk48, unk50, unk58: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct NiPoint3
{
    float x;
    float y;
    float z;
};

class DragonCameraState
{
public:
    virtual void ProcessWeaponDrawnChange(bool a_weaponDrawn);

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint32_t unk58;  // 58
    NiPoint3 posOffsetExpected;  // 5C
};

static_assert(offsetof(DragonCameraState, posOffsetExpected) == 0x5C, "posOffsetExpected offset");

extern float g_drawnOffsetX;
extern float g_drawnOffsetY;
extern float g_drawnOffsetZ;
extern float g_sheathedOffsetX;
extern float g_sheathedOffsetY;
extern float g_sheathedOffsetZ;
