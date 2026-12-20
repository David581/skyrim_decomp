// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSAnimInteractionMarker: EXE_RTTI
// NiExtraData, NiExtraData::name, NiExtraData::SetName, BSFixedString, MemoryManager, Allocate: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// _data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPoint3, CreateStreamObject, markerX, markerY, markerZ, markerFlags, g_pointOrigin331c458, unk08, g_fixedString332e3f8, g_fixedString331d820: GUESS(low); named after the matched pair 0xf7c030 / 0xf7c3d0, whose names are guesses too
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

};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

class BSAnimInteractionMarker : public NiExtraData
{
public:
    // The engine heap; a failed allocation leaves the pointer null.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    BSAnimInteractionMarker();
    ~BSAnimInteractionMarker() override {}

    static BSAnimInteractionMarker* CreateStreamObject();

    float markerX;               // 18
    float markerY;               // 1C
    float markerZ;               // 20
    std::uint16_t markerFlags;   // 24
};
static_assert(offsetof(BSAnimInteractionMarker, markerX) == 0x18, "markerX offset");
static_assert(offsetof(BSAnimInteractionMarker, markerFlags) == 0x24, "markerFlags offset");
static_assert(sizeof(BSAnimInteractionMarker) == 0x28, "BSAnimInteractionMarker size");

extern const NiPoint3 g_pointOrigin331c458;
extern BSFixedString g_fixedString332e3f8;
extern BSFixedString g_fixedString331d820;

inline BSAnimInteractionMarker::BSAnimInteractionMarker()
{
    markerX = g_pointOrigin331c458.x;
    markerY = g_pointOrigin331c458.y;
    markerZ = g_pointOrigin331c458.z;
    markerFlags = 0;
    SetName(g_fixedString332e3f8);
}
