// Source exposure: binary-analysis (pinned-image observations).
// Code origin: original reconstruction from pinned-image observations.
// SPDX-License-Identifier: CC0-1.0
// Function527440, WaterSubobject527440, WaterOuter527440, WaterBody527440, WaterWorldLink527440: STANDIN GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct WaterWorldLink527440
{
    std::uint8_t unk00[0x10];
    void* activeWorld;
};
static_assert(offsetof(WaterWorldLink527440, activeWorld) == 0x10, "activeWorld offset");

struct WaterBody527440
{
    std::uint8_t unk00[0x10];
    WaterWorldLink527440* worldLink;
};
static_assert(offsetof(WaterBody527440, worldLink) == 0x10, "worldLink offset");

struct WaterOuter527440
{
    std::uint8_t unk00[0x18];
    WaterBody527440* body;
};
static_assert(offsetof(WaterOuter527440, body) == 0x18, "body offset");

struct WaterSubobject527440
{
    std::uint8_t unk00[0x08];
    std::uint8_t flags;
};
static_assert(offsetof(WaterSubobject527440, flags) == 0x08, "flags offset");

bool Function527440(const WaterSubobject527440* subobject);
