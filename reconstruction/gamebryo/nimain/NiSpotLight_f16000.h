// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling symbol files; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from pinned-image observations and community headers.
// NiPointLight, NiObject, NiPoint3, NiCloningProcess, MemoryManager, Allocate, x, y, z, a_cloning: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiSpotLight, NiSpotLight::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// Instance, m_kWorldDir, m_fOuterSpotAngle, m_fInnerSpotAngle, m_fSpotExponent: SYMBOLS(fo4-pdb)
// CopyMembers, unk10, a_dest, a_size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"
#include "NiPoint3_fe54f0.h"

static_assert(sizeof(NiPoint3) == 0x0C, "NiPoint3 size");

class NiPointLight : public NiObject
{
public:
    NiPointLight();
    void CopyMembers(NiPointLight* a_dest, NiCloningProcess& a_cloning);

    std::uint8_t unk10[0x140];  // 10
};
static_assert(sizeof(NiPointLight) == 0x150, "NiPointLight size");

class NiSpotLight : public NiPointLight
{
public:
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    NiSpotLight() :
        NiPointLight()
    {
        m_kWorldDir.y = 0.0f;
        m_kWorldDir.x = 1.0f;
        m_kWorldDir.z = 0.0f;
        m_fOuterSpotAngle = 0.0f;
        m_fSpotExponent = 1.0f;
        m_fInnerSpotAngle = 0.0f;
    }

    void CopyMembers(NiSpotLight* a_dest, NiCloningProcess& a_cloning)
    {
        NiPointLight::CopyMembers(a_dest, a_cloning);
        a_dest->m_kWorldDir.x = m_kWorldDir.x;
        a_dest->m_kWorldDir.y = m_kWorldDir.y;
        a_dest->m_kWorldDir.z = m_kWorldDir.z;
        a_dest->m_fOuterSpotAngle = m_fOuterSpotAngle;
        a_dest->m_fInnerSpotAngle = m_fInnerSpotAngle;
        a_dest->m_fSpotExponent = m_fSpotExponent;
    }

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;  // compared: 0xf16000

    NiPoint3 m_kWorldDir;        // 150
    float    m_fOuterSpotAngle;  // 15C
    float    m_fInnerSpotAngle;  // 160
    float    m_fSpotExponent;    // 164
};
static_assert(offsetof(NiSpotLight, m_kWorldDir) == 0x150, "m_kWorldDir offset");
static_assert(offsetof(NiSpotLight, m_fOuterSpotAngle) == 0x15C, "m_fOuterSpotAngle offset");
static_assert(offsetof(NiSpotLight, m_fInnerSpotAngle) == 0x160, "m_fInnerSpotAngle offset");
static_assert(offsetof(NiSpotLight, m_fSpotExponent) == 0x164, "m_fSpotExponent offset");
static_assert(sizeof(NiSpotLight) == 0x168, "NiSpotLight size");
