// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the sources the included headers name; sibling sources through the origin check).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14018faf0.cpp:205 resembles BSTSingletonSDM::BSTSingletonSDM (found by the origin check after the unit was written; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1428cacc0.cpp:342 resembles NiCamera::operatornew (found by the origin check after the unit was written; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142840000_d_f4_mnipoint3.cpp:53 resembles BSShaderAccumulator::operatornew (found by the origin check after the unit was written; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSDecalManager, unk00, decalCountCurrentFrame, skinDecalCountCurrentFrame, decalCount, skinDecalCount, unk14, decals, decalEmitters, decalNodes, unk60, camera, shaderAccumulator, unk88, BSTempEffect, BGSDecalEmitter, BGSDecalNode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiCamera, worldToCam, viewFrustum, minNearPlaneDist, maxFarNearRatio, port, lodAdjust, fLeft, fRight, fTop, fBottom, fNear, fFar, bOrtho, left, right, top, bottom: CRASHLOGGER_PDB(59818@2026.10.24); as in gamebryo/nimain/NiCamera_eef9a0.h
// BSShaderAccumulator, useEqualDepthTest, sunPixelCount, waitingForSunQuery, percentSunOccludedStored, noFade, silhouetteColor, firstPerson, drawDecals, isShadowMapAccumulator, isDirectionalShadowMap, batchRenderer, renderMode, flagOverrideMode, flagOverrideMask, shadowMapIndex, eyePosition: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); as in bsshader/BSShaderAccumulator_151dea0.h, which declares its own memory manager
// BSTSingletonSDM, BSTSingletonSDMOpStaticBuffer: GUESS(low); named like the templates of bscore/BSTSingletonSDM.h, which has no constructor; that this class uses them is a guess
// NiAVObject, NiObject, NiPointer, NiPoint3: from the included scene headers; AutoMemContext: from bscore/AutoMemContext.h; BSTArrayHeapAllocator, BSTArrayBase, BSTArrayAllocatorFunctor: from bscore/BSTArray_ce0980.h; MemoryManager: from bscore/MemoryManager.h; labelled there
// CameraFrustum_1feba0, CameraPort_1feba0, ArrayCount_1feba0, DecalArray_1feba0, InitialReserve, singleton, T, Buffer, unk010 to unk179: GUESS(low)
// a_allocator, a_count, a_itemSize, a_maxBatchCount, a_size: GUESS(low)
// Adapted bodies: none known. The origin check reports BSTSingletonSDM::BSTSingletonSDM, NiCamera::operator new and BSShaderAccumulator::operator new as similar to momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14018faf0.cpp:205, src/f4global/f4g_1428cacc0.cpp:342 and src/f4staging/f4blk_142840000_d_f4_mnipoint3.cpp:53 (CC0-1.0); those files were not opened while drafting and nothing was adapted from them.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/BSTArray_ce0980.h"
#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiAVObject_8fcd50.h"

class BGSDecalEmitter;
class BGSDecalNode;
class BSBatchRenderer;
class BSTempEffect;

template <class T>
struct BSTSingletonSDMOpStaticBuffer
{
};

// The base of a class with one instance; the pointer to it lives as long as the instance.
template <class T, template <class> class Buffer>
struct BSTSingletonSDM : public Buffer<T>
{
    BSTSingletonSDM() { singleton = static_cast<T*>(this); }
    ~BSTSingletonSDM();  // callee at 0x202310

    static T* singleton;  // data at 0x21a3df8
};

// The element count of an engine array; the included BSTArrayBase lacks this growth step.
class ArrayCount_1feba0 : public BSTArrayBase
{
public:
    ArrayCount_1feba0();  // callee at 0xce0970

    bool InitialReserve(const BSTArrayBase::IAllocatorFunctor& a_allocator, std::uint32_t a_count, std::uint32_t a_itemSize);  // callee at 0xce09f0
};

// An engine array on the heap.
template <class T>
class DecalArray_1feba0 : public BSTArrayHeapAllocator, public ArrayCount_1feba0
{
public:
    // Starts empty.
    DecalArray_1feba0() {}
    // Makes room for a_count elements.
    explicit DecalArray_1feba0(std::uint32_t a_count) { InitialReserve(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(this), a_count, sizeof(T)); }
    ~DecalArray_1feba0();  // callees at 0x2021e0, 0x2020e0 and 0x202140
};
static_assert(sizeof(DecalArray_1feba0<void*>) == 0x18, "DecalArray_1feba0 size");

// What a camera sees.
struct CameraFrustum_1feba0
{
    float fLeft;    // 00
    float fRight;   // 04
    float fTop;     // 08
    float fBottom;  // 0C
    float fNear;    // 10
    float fFar;     // 14
    bool  bOrtho;   // 18
};
static_assert(sizeof(CameraFrustum_1feba0) == 0x1C, "CameraFrustum_1feba0 size");

// The part of the screen that a camera draws to.
struct CameraPort_1feba0
{
    float left;    // 00
    float right;   // 04
    float top;     // 08
    float bottom;  // 0C
};

class NiCamera : public NiAVObject
{
public:
    NiCamera();  // callee at 0xeef9a0

    // Cameras live on the engine's heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    float                worldToCam[4][4];  // 110
    CameraFrustum_1feba0 viewFrustum;       // 150
    float                minNearPlaneDist;  // 16C
    float                maxFarNearRatio;   // 170
    CameraPort_1feba0    port;              // 174
    float                lodAdjust;         // 184
};
static_assert(sizeof(NiCamera) == 0x188, "NiCamera size");

class BSShaderAccumulator : public NiObject
{
public:
    explicit BSShaderAccumulator(std::uint32_t a_maxBatchCount);  // callee at 0x151dea0

    // Accumulators live on the engine's heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    std::uint64_t          unk010;  // 010
    std::uint64_t          unk018;  // 018
    std::uint64_t          unk020;  // 020
    std::uint64_t          unk028;  // 028
    std::uint64_t          unk030;  // 030
    std::uint64_t          unk038;  // 038
    std::uint64_t          unk040;  // 040
    std::uint64_t          unk048;  // 048
    std::uint64_t          unk050;  // 050
    std::uint32_t          unk058;                    // 058
    bool                   useEqualDepthTest;         // 05C
    std::uint32_t          sunPixelCount;             // 060
    bool                   waitingForSunQuery;        // 064
    float                  percentSunOccludedStored;  // 068
    std::uint32_t          unk06C;                    // 06C
    std::uint64_t          unk070;  // 070
    std::uint64_t          unk078;  // 078
    std::uint64_t          unk080;  // 080
    std::uint64_t          unk088;  // 088
    std::uint64_t          unk090;  // 090
    std::uint64_t          unk098;  // 098
    std::uint64_t          unk0A0;  // 0A0
    std::uint64_t          unk0A8;  // 0A8
    std::uint64_t          unk0B0;  // 0B0
    bool                   unk0B8;                    // 0B8
    bool                   noFade;                    // 0B9
    bool                   unk0BA;                    // 0BA
    std::uint64_t          unk0C0;  // 0C0
    std::uint64_t          unk0C8;  // 0C8
    std::uint64_t          unk0D0;  // 0D0
    std::uint64_t          unk0D8;  // 0D8
    std::uint64_t          unk0E0;  // 0E0
    std::uint64_t          unk0E8;  // 0E8
    std::uint64_t          unk0F0;  // 0F0
    std::uint64_t          unk0F8;  // 0F8
    std::uint64_t          unk100;  // 100
    std::uint64_t          unk108;  // 108
    std::uint32_t          unk110;                    // 110
    bool                   unk114;                    // 114
    float                  silhouetteColor[4];        // 118
    bool                   firstPerson;               // 128
    bool                   unk129;                    // 129
    bool                   unk12A;                    // 12A
    bool                   unk12B;                    // 12B
    bool                   drawDecals;                // 12C
    bool                   isShadowMapAccumulator;    // 12D
    bool                   isDirectionalShadowMap;    // 12E
    BSBatchRenderer*       batchRenderer;             // 130
    std::uint64_t          unk138;  // 138
    std::uint64_t          unk140;  // 140
    std::uint64_t          unk148;  // 148
    std::uint32_t          renderMode;                // 150
    std::uint64_t          unk158;                    // 158
    std::uint32_t          flagOverrideMode;          // 160
    std::uint32_t          flagOverrideMask;          // 164
    std::uint32_t          shadowMapIndex;            // 168
    NiPoint3               eyePosition;               // 16C
    bool                   unk178;                    // 178
};
static_assert(offsetof(BSShaderAccumulator, noFade) == 0xB9, "BSShaderAccumulator::noFade offset");
static_assert(offsetof(BSShaderAccumulator, batchRenderer) == 0x130, "BSShaderAccumulator::batchRenderer offset");
static_assert(offsetof(BSShaderAccumulator, eyePosition) == 0x16C, "BSShaderAccumulator::eyePosition offset");
static_assert(sizeof(BSShaderAccumulator) == 0x180, "BSShaderAccumulator size");

// Keeps the decals of the game.
class BGSDecalManager : public BSTSingletonSDM<BGSDecalManager, BSTSingletonSDMOpStaticBuffer>
{
public:
    BGSDecalManager();  // compared: 0x1feba0

    std::uint32_t                                 unk00;                       // 00; the empty base classes lie here
    std::uint32_t                                 decalCountCurrentFrame;      // 04
    std::uint32_t                                 skinDecalCountCurrentFrame;  // 08
    std::uint32_t                                 decalCount;                  // 0C
    std::uint32_t                                 skinDecalCount;              // 10
    bool                                          unk14;                       // 14
    DecalArray_1feba0<NiPointer<BSTempEffect>>    decals;                      // 18
    DecalArray_1feba0<NiPointer<BGSDecalEmitter>> decalEmitters;               // 30
    DecalArray_1feba0<NiPointer<BGSDecalNode>>    decalNodes;                  // 48
    DecalArray_1feba0<NiPointer<BSTempEffect>>    unk60;                       // 60
    NiPointer<NiCamera>                           camera;                      // 78
    NiPointer<BSShaderAccumulator>                shaderAccumulator;           // 80
    std::uint32_t                                 unk88;                       // 88
};
static_assert(offsetof(BGSDecalManager, decals) == 0x18, "BGSDecalManager::decals offset");
static_assert(offsetof(BGSDecalManager, camera) == 0x78, "BGSDecalManager::camera offset");
static_assert(sizeof(BGSDecalManager) == 0x90, "BGSDecalManager size");
