// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// PlayerCamera: EXE_RTTI
// PlayerCamera::Function8fa570, CameraHelper8fa570, leadBytes, helper120, ~CameraHelper8fa570, bytes: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Small helper object owned by the camera; destroyed with a plain call.
class CameraHelper8fa570
{
public:
    ~CameraHelper8fa570();

    std::uint8_t bytes[0x10];
};
static_assert(sizeof(CameraHelper8fa570) == 0x10, "helper size");

class PlayerCamera
{
public:
    void Function8fa570();

    std::uint8_t leadBytes[0x120];
    CameraHelper8fa570* helper120;
};
static_assert(offsetof(PlayerCamera, helper120) == 0x120, "helper120 sits at 0x120");
