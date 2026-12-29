// Source exposure: mixed (the pinned image listing; through the included shared headers, community declarations, CrashLogger PDB names, run-time type information and sibling sources).
// Code origin: the paired axis terms follow the merged bshavok/FreeFunction_c22be0.cpp, the marked entry the merged bshavok/FreeFunction_c24370.cpp; the rest is written from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BuildDrivenPair from BuildAngularPair in the merged bshavok/FreeFunction_c22be0.cpp; the marking of the entry from AddJacobianPair in the merged bshavok/FreeFunction_c24370.cpp
// JacobianInput, its members, Accumulator_10d9270, weight, rotation, Rotate, hkVector4, quad, g_signBits1864da0: from bshavok/FreeFunction_c22be0.h, labelled there or in the headers it includes
// AngularDrivec22910, axis, unk10, unk14, unk18, tau, AngularEntryc22910, type, number, angular, unk20, unk24, unk28, unk2C, kEntryType, AddAngularEntry, BuildDrivenPair, a_axis, a_tau, a_pair, pair, a_drive, a_input, a_cursor, first, second, opposite, left, right, total, sum, value, rate, firstTerm, secondTerm, entry: GUESS(low) STANDIN
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>

#include "bshavok/FreeFunction_c22be0.h"

// What the caller works out for one angular axis.
struct AngularDrivec22910
{
    hkVector4 axis;   // 00
    float     unk10;  // 10
    float     unk14;  // 14
    float     unk18;  // 18
    float     tau;    // 1C
};
static_assert(offsetof(AngularDrivec22910, tau) == 0x1C, "AngularDrivec22910::tau offset");

// An entry for the solver that is written at a cursor. The type shares its place with the lowest byte of the first number.
struct AngularEntryc22910
{
    union
    {
        std::uint8_t type;        // 00
        float        number;      // 00
        hkVector4    angular[2];  // 00, the axis in the space of each body; the fourth numbers have a use of their own
    };
    float unk20;  // 20
    float unk24;  // 24
    float unk28;  // 28
    float unk2C;  // 2C, not written here
};
static_assert(offsetof(AngularEntryc22910, unk20) == 0x20, "AngularEntryc22910::unk20 offset");
static_assert(sizeof(AngularEntryc22910) == 0x30, "AngularEntryc22910 size");

void AddAngularEntry(const AngularDrivec22910& a_drive, const JacobianInput& a_input, AngularEntryc22910*& a_cursor);  // compared: 0xc22910
