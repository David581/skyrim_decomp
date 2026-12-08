// Source exposure: mixed (community headers; sibling symbol names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing, community declarations and sibling symbol names only
// MapCamera, MapCamera::unk38, MapCamera::unk3C, MapCamera::unk40, MapCamera::unk44, MapCamera::unk48, MapCamera::worldSpace, MapCamera::unk58, MapCamera::unk60, MapCamera::unk64, MapCamera::unk68, MapCamera::unk88: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MapCamera::Update, TESWorldSpace, IMapCameraCallbacks: SYMBOLS(tesv-2013-map)
// MapCamera::timeDelta: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "TESCamera.h"

class TESWorldSpace;
struct IMapCameraCallbacks;

class MapCamera : public TESCamera
{
public:
    void Update(float a_timeDelta);

    float                unk38;       // 38
    float                unk3C;       // 3C
    float                unk40;       // 40
    float                unk44;       // 44
    float                unk48;       // 48
    float                timeDelta;   // 4C
    TESWorldSpace*       worldSpace;  // 50
    IMapCameraCallbacks* unk58;       // 58
    std::uint32_t        unk60;       // 60
    std::uint32_t        unk64;       // 64
    std::uint8_t         unk68[0x20]; // 68 (state pointers)
    std::uint8_t         unk88;       // 88
};
static_assert(sizeof(MapCamera) == 0x90, "MapCamera size");
static_assert(offsetof(MapCamera, timeDelta) == 0x4C, "MapCamera::timeDelta offset");
