// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: written from the pinned image listing, after the merged twin 0x2ef5f0 (reconstruction/bscore/RefHolder2ef5f0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESBoundObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the static function compared here, which the constructor in TESBoundAnimObject_2790a0.h calls
// ObjectBounds, GetDefaultBounds, x, y, z: GUESS(low); as TESBoundAnimObject_2790a0.h names them, with the constructor that the static object needs
#pragma once

#include <cstdint>
#include <cstring>

// One corner of an object's bounding box.
struct ObjectBounds
{
    ObjectBounds()
    {
        std::memset(this, 0, sizeof(*this));
    }

    std::int16_t x;  // 00
    std::int16_t y;  // 02
    std::int16_t z;  // 04
};
static_assert(sizeof(ObjectBounds) == 0x6, "corner size");

class TESBoundObject
{
public:
    static const ObjectBounds& GetDefaultBounds();
};
