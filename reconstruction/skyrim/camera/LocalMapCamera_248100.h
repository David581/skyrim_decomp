// Source exposure: mixed (sibling names; community headers and CommonLibSSE-NG src/RE/N/NiPoint3.cpp; sibling-build symbol names; an adapted sibling body; the pinned image listing).
// Code origin: original, from the pinned image listing; NiPoint3::operator= adapted from the cited sibling and NiPoint3::operator- from community source, declarations from community headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: NiPoint3::operator= follows momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 (CC0-1.0), as in reconstruction/skyrim/camera/LocalMapCamera_248230.h; NiPoint3::operator- is adapted from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:33 (MIT)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380
// Sibling source: momusdigital/fnv_decomp@2b07cb3 src/bsmenu/tile_ob1_variant.cpp:1386 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b src/bsshader/bsshaderbloodsplatter.cpp:258 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// LocalMapCamera, LocalMapCamera::defaultState, LocalMapCamera::DefaultState, DefaultState::initialPosition, DefaultState::translation, NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z, NiPoint3::operator-, NiPoint3::NiPoint3, a_x, a_y, a_z, a_rhs, a_position: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// LocalMapCamera::SetDefaultStateTranslation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NG declares it with three floats; the point parameter here is observed in the compared function
// LocalMapCamera, LocalMapCamera::DefaultState, NiPoint3: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial copies holding only what the two setters touch
// LocalMapCamera::SetInitialPosition: SYMBOLS(fo4-pdb)
// NiPoint3::operator=: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); the same sibling also declares the NiPoint3 struct and its components, which the label checker does not resolve
// kLocalMapExtentZBias, LocalMapCamera::unk00, DefaultState::unk00, state: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct NiPoint3
{
    // Stores the three components.
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}

    // Copies the three components one by one.
    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    // Returns the component-wise difference.
    NiPoint3 operator-(const NiPoint3& a_rhs) const { return NiPoint3(x - a_rhs.x, y - a_rhs.y, z - a_rhs.z); }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// A constant read from the image data section.
extern const float kLocalMapExtentZBias;

class LocalMapCamera
{
public:
    struct DefaultState
    {
        std::uint8_t unk00[0x20];  // 00 (the TESCameraState base, not modelled)
        NiPoint3 initialPosition;  // 20
        NiPoint3 translation;      // 2C
    };

    void SetInitialPosition(const NiPoint3& a_position);
    void SetDefaultStateTranslation(const NiPoint3& a_position);

    std::uint8_t unk00[0x50];    // 00 (the TESCamera base and the extents, not modelled)
    DefaultState* defaultState;  // 50
};
static_assert(offsetof(LocalMapCamera::DefaultState, translation) == 0x2C, "DefaultState::translation offset");
static_assert(offsetof(LocalMapCamera, defaultState) == 0x50, "LocalMapCamera::defaultState offset");
