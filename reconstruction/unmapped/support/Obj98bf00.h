// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// Obj98bf00, Vector98bf00, Link98bf00, object, x, y, z, first, second, unk18, unk1C, unk20, unk28, unk30, a_first, a_second, a_unk18, a_unk1C, a_unk20: GUESS(low)
#pragma once

#include <cstdint>

struct Vector98bf00
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// A link to another object that starts empty.
struct Link98bf00
{
    Link98bf00() :
        object(nullptr)
    {
    }

    void* object;  // 00
};

// Two places or directions with two numbers, a switch and two links.
struct Obj98bf00
{
    Obj98bf00(const Vector98bf00& a_first, const Vector98bf00& a_second, float a_unk18, float a_unk1C, bool a_unk20);  // compared: 0x98bf00

    Vector98bf00  first;   // 00
    Vector98bf00  second;  // 0C
    float         unk18;   // 18
    float         unk1C;   // 1C
    bool          unk20;   // 20
    Link98bf00   unk28;    // 28
    Link98bf00   unk30;    // 30
};
