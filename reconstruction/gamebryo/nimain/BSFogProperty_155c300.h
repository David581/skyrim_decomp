// Source exposure: mixed (binary-analysis of the pinned image listing, community headers, CrashLogger PDB names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the pinned image listing and community declarations
// Adapted bodies: none
// BSFogProperty: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiProperty, NiFogProperty: STANDIN EXE_RTTI
// NiColor, g_niColorBlack, FogSubObject, nearDistance, farDistance, nearColor, farColor, unk58, unk5C, unk70, unk78, unk80, power, clamp: CRASHLOGGER_PDB(59818@2026.10.24)
// NiFogProperty::flags, depth, sub60, unk32, unk8C: GUESS(low)
// PDB note: the CrashLogger prototype for 0x155c300 names another class as this and return type.
#pragma once

#include <cstdint>
#include <cstddef>
#include "NiObjectNET.h"

struct NiColor
{
    NiColor() : r(0.0f), g(0.0f), b(0.0f) {}
    float r;
    float g;
    float b;
};

extern const NiColor g_niColorBlack;

struct FogSubObject
{
    FogSubObject();
    std::uint64_t q0;
    std::uint64_t q1;
};

class NiProperty : public NiObjectNET
{
public:
    virtual ~NiProperty();
};
static_assert(sizeof(NiProperty) == 0x30, "NiProperty size");

class NiFogProperty : public NiProperty
{
public:
    NiFogProperty() :
        nearColor(),
        farColor()
    {
        depth = 1.0f;
        flags = 0;
        nearColor = g_niColorBlack;
        farColor = g_niColorBlack;
    }

    virtual ~NiFogProperty();

    std::uint16_t flags;      // 30
    std::uint16_t unk32;      // 32
    float         depth;      // 34
    NiColor       nearColor;  // 38
    NiColor       farColor;   // 44
};
static_assert(sizeof(NiFogProperty) == 0x50, "NiFogProperty size");

class BSFogProperty : public NiFogProperty
{
public:
    BSFogProperty();  // compared: 0x155c300
    virtual ~BSFogProperty() {}  // defined inline, not compared here

    float         nearDistance;  // 50
    float         farDistance;   // 54
    std::uint32_t unk58;         // 58
    std::uint32_t unk5C;         // 5C
    FogSubObject  sub60;         // 60
    std::uint64_t unk70;         // 70
    std::uint64_t unk78;         // 78
    float         unk80;         // 80
    float         power;         // 84
    float         clamp;         // 88
    std::uint32_t unk8C;         // 8C
};
static_assert(sizeof(BSFogProperty) == 0x90, "BSFogProperty size");
