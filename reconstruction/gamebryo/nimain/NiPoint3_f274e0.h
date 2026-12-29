// Source exposure: mixed (community declarations; code and names from the public Fallout 4 decompilation momusdigital/f4_decomp; the pinned image listing).
// Code origin: the vector arithmetic of 0xefe640 and 0xf274e0, written out from the pinned image listing; the operators follow the helper types beside the Fallout 4 bodies those units cite.
// Adapted bodies: the copy constructor, NiPoint3::operator=, NiPoint3::operator+, NiPoint3::operator*, adapted from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bb0000_1_f2.cpp (CC0-1.0); NiPoint3::operator-, NiPoint3::Cross, NiPoint3::Dot, adapted from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bf0000_a_f2.cpp (CC0-1.0); NiPoint3::operator+= is written here in the same form.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bb0000_1_f2.cpp:8
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bf0000_a_f2.cpp:8
// The origin check also reports NiPoint3::operator+=, NiPoint3::operator+, NiPoint3::operator-, NiPoint3::operator*, NiPoint3::Dot, NiPoint3::Cross as similar to src/RE/N/NiPoint3.cpp of CharmedBaryon/CommonLibSSE-NG@b93280e (MIT) and of powerof3/CommonLibSSE@654e55f (GPL-3.0); neither file was opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator=, NiPoint3::operator+=, NiPoint3::operator+, NiPoint3::operator-, NiPoint3::operator*, NiPoint3::Dot (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140200000_a_f2.cpp:27 resembles NiPoint3::Cross (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiPoint3.h:36 resembles NiPoint3::operator+=, NiPoint3::Dot (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile_ob1_variant.cpp:1386 resembles NiPoint3::operator+, NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/bsshaderlightingproperty.cpp:48 resembles NiPoint3::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tempeffects/bstempeffectsimpledecal.cpp:78 resembles NiPoint3::Cross (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 include/NiPoint3.h:16 resembles NiPoint3::operator+=, NiPoint3::Dot (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00460000_o2.cpp:16753 resembles NiPoint3::operator+ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderbloodsplatter.cpp:258 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderlightingproperty.cpp:417 resembles NiPoint3::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005c0000_o2.cpp:16784 resembles NiPoint3::Cross (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPoint3, x, y, z, a_x, a_y, a_z, a_rhs, Cross, Dot, Unitize: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_pointOrigin331c458, a_scale: GUESS(low)
// The merged NiPoint3 declarations are private to their units or lack the member-by-member copy together with this arithmetic.
#pragma once

class NiPoint3
{
public:
    NiPoint3() {}

    NiPoint3(float a_x, float a_y, float a_z) :
        x(a_x), y(a_y), z(a_z)
    {
    }

    NiPoint3(const NiPoint3& a_rhs) :
        x(a_rhs.x), y(a_rhs.y), z(a_rhs.z)
    {
    }

    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    NiPoint3& operator+=(const NiPoint3& a_rhs)
    {
        x += a_rhs.x;
        y += a_rhs.y;
        z += a_rhs.z;
        return *this;
    }

    NiPoint3 operator+(const NiPoint3& a_rhs) const
    {
        return NiPoint3(x + a_rhs.x, y + a_rhs.y, z + a_rhs.z);
    }

    NiPoint3 operator-(const NiPoint3& a_rhs) const
    {
        return NiPoint3(x - a_rhs.x, y - a_rhs.y, z - a_rhs.z);
    }

    NiPoint3 operator*(float a_scale) const
    {
        return NiPoint3(x * a_scale, y * a_scale, z * a_scale);
    }

    float Dot(const NiPoint3& a_rhs) const
    {
        return x * a_rhs.x + y * a_rhs.y + z * a_rhs.z;
    }

    NiPoint3 Cross(const NiPoint3& a_rhs) const
    {
        return NiPoint3(y * a_rhs.z - z * a_rhs.y, z * a_rhs.x - x * a_rhs.z, x * a_rhs.y - y * a_rhs.x);
    }

    // Out of line at 0x2b6540; the matched body there returns nothing, the community declares a length.
    void Unitize();

    float x;  // 0
    float y;  // 4
    float z;  // 8
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

// The zero vector at 0x331c458.
extern const NiPoint3 g_pointOrigin331c458;
