// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// PlayerCamera: EXE_RTTI
// PlayerCamera::Function8f8ed0, CameraStateStand, CameraHelperStand, CameraModeStand, kind, leadBytes, unk28, unk100, Query7ae030, Apply8fc920, Select557f90, g_cameraGate31a5698: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct CameraStateStand
{
    std::uint8_t leadBytes[0x18];
    std::uint32_t kind;
};
static_assert(offsetof(CameraStateStand, kind) == 0x18, "kind sits at 0x18");

struct CameraModeStand;
struct CameraGateStand;

extern CameraGateStand* g_cameraGate31a5698;
bool Query7ae030(CameraGateStand* gate);
void Apply8fc920(CameraModeStand* mode, bool enable, std::uint32_t extra);

class PlayerCamera
{
public:
    void Function8f8ed0();
    void Select557f90(CameraModeStand* mode);

    std::uint8_t leadBytes[0x28];
    CameraStateStand* unk28;
    std::uint8_t unk30[0x100 - 0x30];
    CameraModeStand* unk100;
};
static_assert(offsetof(PlayerCamera, unk100) == 0x100, "unk100 sits at 0x100");
