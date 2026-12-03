// Source exposure: mixed (binary-analysis of the pinned image listing, community headers, CrashLogger PDB names, FO4 PDB hints).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the pinned image listing and community declarations
// Adapted bodies: none
// BSFogProperty: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFogProperty::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFogProperty::CreateClone, BSFogProperty::CopyMembers, NiPlane, kPlane: SYMBOLS(fo4-pdb)
// BSFogProperty::CreateClone: SYMBOLS(tesv-2013-map)
// NiProperty, NiFogProperty: STANDIN EXE_RTTI
// NiColor, g_niColorBlack, nearDistance, farDistance, nearColor, farColor, unk58, unk5C, unk70, unk78, unk80, power, clamp: CRASHLOGGER_PDB(59818@2026.10.24)
// NiFogProperty::flags: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// depth, q0, q1, unk32, unk8C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "bscore/MemoryManager.h"
#include "NiObjectNET.h"

struct NiColor
{
    NiColor() : r(0.0f), g(0.0f), b(0.0f) {}
    float r;
    float g;
    float b;
};

extern const NiColor g_niColorBlack;

struct NiPlane
{
    NiPlane();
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
    void CopyMembers(NiFogProperty* a_dest, NiCloningProcess& a_cloning);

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
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    BSFogProperty()
    {
        unk78 = 0;
        unk80 = 0.0f;
        nearDistance = 163840.0f - depth * 135987.203125f;
        farDistance = 163840.0f;
        kPlane.q0 = 0;
        kPlane.q1 = 0;
        power = 1.0f;
        clamp = 1.0f;
    }

    virtual ~BSFogProperty() {}
    NiObject* CreateClone(NiCloningProcess& a_cloning) override;

    void CopyMembers(BSFogProperty* a_dest, NiCloningProcess& a_cloning)
    {
        NiFogProperty::CopyMembers(a_dest, a_cloning);
    }

    float         nearDistance;  // 50
    float         farDistance;   // 54
    std::uint32_t unk58;         // 58
    std::uint32_t unk5C;         // 5C
    NiPlane       kPlane;        // 60
    std::uint64_t unk70;         // 70
    std::uint64_t unk78;         // 78
    float         unk80;         // 80
    float         power;         // 84
    float         clamp;         // 88
    std::uint32_t unk8C;         // 8C
};
static_assert(sizeof(BSFogProperty) == 0x90, "BSFogProperty size");
