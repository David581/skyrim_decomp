// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none known. The origin check reports NiPoint3::operator= as similar to momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 (CC0-1.0); that file was not opened while drafting; nothing was adapted from it.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 (resembles it, found by the origin check after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSNonUniformScaleExtraData: EXE_RTTI
// NiExtraData, NiExtraData::name, NiExtraData::SetName, BSFixedString, MemoryManager, Allocate: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// _data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPoint3, operator=, CreateStreamObject, scale, g_unitPoint20ced78, unk08, g_fixedString332ff48, g_fixedString331d820: GUESS(low); named after the matched pair 0xf7c030 / 0xf7c3d0, whose names are guesses too
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"

class BSFixedString
{
public:
    const char* _data;  // 00
};

class NiExtraData
{
public:
    NiExtraData();
    virtual ~NiExtraData();

    void SetName(const BSFixedString& a_name);

    std::uint64_t unk08;  // 08
    BSFixedString name;   // 10
};
static_assert(sizeof(NiExtraData) == 0x18, "NiExtraData size");

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08

    NiPoint3& operator=(const NiPoint3& a_other)
    {
        x = a_other.x;
        y = a_other.y;
        z = a_other.z;
        return *this;
    }
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

class BSNonUniformScaleExtraData : public NiExtraData
{
public:
    // The engine heap; a failed allocation leaves the pointer null.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    BSNonUniformScaleExtraData();
    ~BSNonUniformScaleExtraData() override {}

    static BSNonUniformScaleExtraData* CreateStreamObject();

    NiPoint3 scale;  // 18
};
static_assert(offsetof(BSNonUniformScaleExtraData, scale) == 0x18, "scale offset");
static_assert(sizeof(BSNonUniformScaleExtraData) == 0x28, "BSNonUniformScaleExtraData size");

extern const NiPoint3 g_unitPoint20ced78;
extern BSFixedString g_fixedString332ff48;
extern BSFixedString g_fixedString331d820;

inline BSNonUniformScaleExtraData::BSNonUniformScaleExtraData()
{
    scale = g_unitPoint20ced78;
    SetName(g_fixedString332ff48);
}
