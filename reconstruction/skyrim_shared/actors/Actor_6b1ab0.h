// Source exposure: mixed (community headers; momusdigital/f4_decomp@ac7151ed; CrashLogger PDB names; the pinned image listing and its run-time type information).
// Code origin: reconstructed from the pinned image. Declarations follow community headers and the merged units cited in Actor_6b1ab0.h.
// Adapted bodies: RagdollSystemUtils::HasRagdollFunctor::HasRagdollFunctor is the same as in f4blk_140e80000_3_f5_mnipoint3math-nipoint3ops-nipoint3.cpp:103 (CC0-1.0); SetZRotation follows the merged unit skyrim_shared/world/BGSWaterCollisionManager_5249c0.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e80000_3_f5_mnipoint3math-nipoint3ops-nipoint3.cpp:103
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140dbd750.cpp:95 resembles HasRagdollFunctor::HasRagdollFunctor (its Actor::ProcessEvent was read for comparison; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140da0000_e_o2.cpp:346 resembles Actor::GetProcessLevel (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Actor follows the RTTI base list. TESForm folds BaseFormComponent into its virtual slots.
// TESForm, TESObjectREFR, MagicTarget, Actor, bhkCharacterController, BShkbAnimationGraph, BSAnimationGraphManager: STANDIN EXE_RTTI; partial views
// TESBoundObject, hkVector4, quad, OBJ_REFR, objectReference, angle, location, TESObjectREFR::data, BSTransformDeltaEvent, bhkCharacterMoveFinishEvent, graphs, updateLock, dependentManagerLock, activeGraph, currentProcess: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetPositionImpl, SetPositionImpl, a_pos, a_applyCenterOffset, a_forceWarp, flags, pitchAngle, rollAngle, GetHeading, a_ignoreRaceSettings, ProcessEvent, a_event, a_source, a_out, a_point, a_position, a_angleZ, sourceFiles, formFlags, formID, inGameFormFlags, formType, postUpdateDispelList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SetAnimationDelta, SetAnimationAngleMod, SetAnimationAngleModX, SetAnimationAngleModZ, GetCharController, processLevel: GUESS(medium); after the community AIProcess / character-controller names
// ActorProcess, Actor::IsInRagdollState, TESObjectREFR::SetPosition: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR::SetRotationZ: GUESS(medium); the name of the merged unit skyrim_shared/refs/TESObjectREFR_2f0e20.h
// RagdollSystemUtils, HasRagdollFunctor, bSuccess, MovementUtils::ComputeRotationFromEulerAngles: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); also the names in the merged units skyrim_shared/actors/HasRagdollFunctor_555f30.h and skyrim_shared/actors/Actor_67da60.h
// VisitGraphs6b7c40: GUESS(low); after the merged unit gamebryo/nianimation/IAnimationGraphManagerHolder_6b7b30.h
// GetRagdollTransform, GetActiveRagdollTransform, g_identityTransform20cefc0, delta, GetProcessLevel, IsNoSim, kAnimAngleMod, kNoSimBit, kNoProcess, kHighLevel, GraphArray: GUESS(low)
// a_delta, a_angles, a_angle, a_holder, a_functor, a_matrix, a_scale, Unk* and unk*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/AutoMemContext.h"
#include "bscore/BSIntrusiveRefCounted.h"
#include "bscore/BSSpinLockGuard_199fa0.h"
#include "bscore/BSTArray_301750.h"
#include "bscore/BSTEventSink.h"
#include "bscore/BSTSmartPointer_739a40.h"
#include "bshavok/BSIRagdollDriver.h"
#include "gamebryo/nianimation/IAnimationGraphManagerHolder_6b6920.h"
#include "gamebryo/nimain/NiPoint3_2dfa60.h"
#include "gamebryo/nimain/NiTransform_3508d0.h"
#include "skyrim_shared/actors/ActorState_785fe0.h"
#include "skyrim_shared/refs/BSPointerHandle_2e7400.h"

class TESBoundObject;
struct BSAnimationGraphEvent;
struct bhkCharacterMoveFinishEvent;

// How far an animation has moved its character since the last update.
struct BSTransformDeltaEvent
{
    NiTransform delta;  // 00
};

extern const NiTransform g_identityTransform20cefc0;  // data at 0x20cefc0

namespace MovementUtils
{
    void ComputeRotationFromEulerAngles(float a_z, float a_x, float a_y, NiMatrix3& a_out);  // callee at 0x120e350
}

namespace RagdollSystemUtils
{
    // Remembers whether one of the visited graphs has a ragdoll.
    struct HasRagdollFunctor
    {
        HasRagdollFunctor() : bSuccess(false) {}

        bool bSuccess;  // 00
    };
}

// Shows the graphs of a holder to the functor.
void VisitGraphs6b7c40(const IAnimationGraphManagerHolder& a_holder, RagdollSystemUtils::HasRagdollFunctor& a_functor);  // callee at 0x6b7c40

// Four numbers that Havok handles together.
struct hkVector4
{
    // A place of the game in the units of the physics engine.
    hkVector4(const NiPoint3& a_point, float a_scale)
    {
        quad.m128_f32[0] = a_point.x * a_scale;
        quad.m128_f32[1] = a_point.y * a_scale;
        quad.m128_f32[2] = a_point.z * a_scale;
        quad.m128_f32[3] = 0.0f;
    }

    __m128 quad;  // 00
};
static_assert(sizeof(hkVector4) == 0x10, "hkVector4 size");

// Moves a character through the physics world. Partial view.
class bhkCharacterController
{
public:
    static constexpr std::uint32_t kAnimAngleMod = 1 << 6;
    static constexpr std::uint32_t kNoSimBit = 17;

    virtual ~bhkCharacterController();                                                                     // 00
    virtual void Unk01();                                                                                  // 01
    virtual void GetPositionImpl(hkVector4& a_pos, bool a_applyCenterOffset) const = 0;                     // 02
    virtual void SetPositionImpl(const hkVector4& a_pos, bool a_applyCenterOffset, bool a_forceWarp) = 0;  // 03

    // Whether the physics engine leaves the character alone.
    bool IsNoSim() const { return ((flags >> kNoSimBit) & 1) != 0; }

    std::uint64_t unk008[66];  // 008
    std::uint32_t flags;       // 218
    std::uint32_t unk21C[12];  // 21C
    float         pitchAngle;  // 24C
    float         rollAngle;   // 250
};
static_assert(offsetof(bhkCharacterController, flags) == 0x218, "bhkCharacterController::flags offset");
static_assert(offsetof(bhkCharacterController, pitchAngle) == 0x24C, "bhkCharacterController::pitchAngle offset");

// What the game keeps about an actor that it simulates. Partial view.
class ActorProcess
{
public:
    static constexpr int kNoProcess = -1;
    static constexpr int kHighLevel = 0;

    bhkCharacterController* GetCharController() const;    // callee at 0x722110
    void SetAnimationDelta(const NiPoint3& a_delta);      // callee at 0x7023e0
    void SetAnimationAngleMod(const NiPoint3& a_angles);  // callee at 0x7024f0
    void SetAnimationAngleModZ(float a_angle);            // callee at 0x702430
    void SetAnimationAngleModX(float a_angle);            // callee at 0x702470

    std::uint64_t unk000[38];    // 000
    std::uint32_t unk130;        // 130
    std::uint8_t  unk134[3];     // 134
    std::uint8_t  processLevel;  // 137
};
static_assert(offsetof(ActorProcess, processLevel) == 0x137, "ActorProcess::processLevel offset");

// Partial base list as in BShkbAnimationGraph_bd9970.h, omitting the two event sources after the reference count.
class BShkbAnimationGraph : public BSIRagdollDriver, public BSIntrusiveRefCounted
{
public:
    ~BShkbAnimationGraph() override;  // 00

    bool GetRagdollTransform(NiTransform& a_out) const;  // callee at 0xbd3000; guess: where the ragdoll stands
};
static_assert(offsetof(BShkbAnimationGraph, _refCount) == 0x08, "BShkbAnimationGraph reference count offset");

// The animation graphs of one object, of which one is active. Partial view.
class BSAnimationGraphManager :
    public BSTEventSink<BSAnimationGraphEvent>,  // 00
    public BSIntrusiveRefCounted                 // 08
{
public:
    using GraphArray = BSTArray<BSTSmartPointer<BShkbAnimationGraph>, BSTSmallArrayHeapAllocator<8>>;

    ~BSAnimationGraphManager() override;  // 00

    // Where the ragdoll of the active graph stands; the origin when that place holds no graph.
    void GetActiveRagdollTransform(NiTransform& a_out)
    {
        AutoMemContext  context(IAnimationGraphManagerHolder::kMemoryContext3A);
        BSSpinLockGuard lock(updateLock);
        if (activeGraph < graphs.size()) {
            const BSTSmartPointer<BShkbAnimationGraph>& graph = graphs[activeGraph];
            if (graph) {
                graph->GetRagdollTransform(a_out);
            } else {
                a_out = g_identityTransform20cefc0;
            }
        }
    }

    std::uint64_t unk10[6];              // 10
    GraphArray    graphs;                // 40
    std::uint64_t unk58[9];              // 58
    BSSpinLock    updateLock;            // A0
    BSSpinLock    dependentManagerLock;  // A8
    std::uint32_t activeGraph;           // B0
};
static_assert(offsetof(BSAnimationGraphManager, graphs) == 0x40, "BSAnimationGraphManager::graphs offset");
static_assert(offsetof(BSAnimationGraphManager, updateLock) == 0xA0, "BSAnimationGraphManager::updateLock offset");
static_assert(offsetof(BSAnimationGraphManager, activeGraph) == 0xB0, "BSAnimationGraphManager::activeGraph offset");

// Anything that the data files or a save can describe. Partial view.
class TESForm
{
public:
    virtual ~TESForm();    // 00
    virtual void Unk01();  // 01
    virtual void Unk02();  // 02
    virtual void Unk03();  // 03
    virtual void Unk04();  // 04
    virtual void Unk05();  // 05
    virtual void Unk06();  // 06
    virtual void Unk07();  // 07
    virtual void Unk08();  // 08
    virtual void Unk09();  // 09
    virtual void Unk0A();  // 0A
    virtual void Unk0B();  // 0B
    virtual void Unk0C();  // 0C
    virtual void Unk0D();  // 0D
    virtual void Unk0E();  // 0E
    virtual void Unk0F();  // 0F
    virtual void Unk10();  // 10
    virtual void Unk11();  // 11
    virtual void Unk12();  // 12
    virtual void Unk13();  // 13
    virtual void Unk14();  // 14
    virtual void Unk15();  // 15
    virtual void Unk16();  // 16
    virtual void Unk17();  // 17
    virtual void Unk18();  // 18
    virtual void Unk19();  // 19
    virtual void Unk1A();  // 1A
    virtual void Unk1B();  // 1B
    virtual void Unk1C();  // 1C
    virtual void Unk1D();  // 1D
    virtual void Unk1E();  // 1E
    virtual void Unk1F();  // 1F
    virtual void Unk20();  // 20
    virtual void Unk21();  // 21
    virtual void Unk22();  // 22
    virtual void Unk23();  // 23
    virtual void Unk24();  // 24
    virtual void Unk25();  // 25
    virtual void Unk26();  // 26
    virtual void Unk27();  // 27
    virtual void Unk28();  // 28
    virtual void Unk29();  // 29
    virtual void Unk2A();  // 2A
    virtual void Unk2B();  // 2B
    virtual void Unk2C();  // 2C
    virtual void Unk2D();  // 2D
    virtual void Unk2E();  // 2E
    virtual void Unk2F();  // 2F
    virtual void Unk30();  // 30
    virtual void Unk31();  // 31
    virtual void Unk32();  // 32
    virtual void Unk33();  // 33
    virtual void Unk34();  // 34
    virtual void Unk35();  // 35
    virtual void Unk36();  // 36
    virtual void Unk37();  // 37
    virtual void Unk38();  // 38
    virtual void Unk39();  // 39
    virtual void Unk3A();  // 3A

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// What a reference stands for, where it is and how it is turned.
struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

// An object placed in the world. Partial view.
class TESObjectREFR :
    public TESForm,                              // 00
    public BSHandleRefObject,                    // 20
    public BSTEventSink<BSAnimationGraphEvent>,  // 30
    public IAnimationGraphManagerHolder          // 38
{
public:
    virtual void Unk3B();  // 3B
    virtual void Unk3C();  // 3C
    virtual void Unk3D();  // 3D
    virtual void Unk3E();  // 3E
    virtual void Unk3F();  // 3F
    virtual void Unk40();  // 40
    virtual void Unk41();  // 41
    virtual void Unk42();  // 42
    virtual void Unk43();  // 43
    virtual void Unk44();  // 44
    virtual void Unk45();  // 45
    virtual void Unk46();  // 46
    virtual void Unk47();  // 47
    virtual void Unk48();  // 48
    virtual void Unk49();  // 49
    virtual void Unk4A();  // 4A
    virtual void Unk4B();  // 4B
    virtual void Unk4C();  // 4C
    virtual void Unk4D();  // 4D
    virtual void Unk4E();  // 4E
    virtual void Unk4F();  // 4F
    virtual void Unk50();  // 50
    virtual void Unk51();  // 51
    virtual void Unk52();  // 52
    virtual void Unk53();  // 53
    virtual void Unk54();  // 54
    virtual void Unk55();  // 55
    virtual void Unk56();  // 56
    virtual void Unk57();  // 57
    virtual void Unk58();  // 58
    virtual void Unk59();  // 59
    virtual void Unk5A();  // 5A
    virtual void Unk5B();  // 5B
    virtual void Unk5C();  // 5C
    virtual void Unk5D();  // 5D
    virtual void Unk5E();  // 5E
    virtual void Unk5F();  // 5F
    virtual void Unk60();  // 60
    virtual void Unk61();  // 61
    virtual void Unk62();  // 62
    virtual void Unk63();  // 63
    virtual void Unk64();  // 64
    virtual void Unk65();  // 65
    virtual void Unk66();  // 66
    virtual void Unk67();  // 67
    virtual void Unk68();  // 68
    virtual void Unk69();  // 69
    virtual void Unk6A();  // 6A
    virtual void Unk6B();  // 6B
    virtual void Unk6C();  // 6C
    virtual void Unk6D();  // 6D
    virtual void Unk6E();  // 6E
    virtual void Unk6F();  // 6F
    virtual void Unk70();  // 70
    virtual void Unk71();  // 71
    virtual void Unk72();  // 72
    virtual void Unk73();  // 73
    virtual void Unk74();  // 74
    virtual void Unk75();  // 75
    virtual void Unk76();  // 76
    virtual void Unk77();  // 77
    virtual void Unk78();  // 78
    virtual void Unk79();  // 79
    virtual void Unk7A();  // 7A
    virtual void Unk7B();  // 7B
    virtual void Unk7C();  // 7C
    virtual void Unk7D();  // 7D
    virtual void Unk7E();  // 7E
    virtual void Unk7F();  // 7F
    virtual void Unk80();  // 80
    virtual void Unk81();  // 81
    virtual void Unk82();  // 82
    virtual void Unk83();  // 83
    virtual void Unk84();  // 84
    virtual void Unk85();  // 85
    virtual void Unk86();  // 86
    virtual void Unk87();  // 87
    virtual void Unk88();  // 88
    virtual void Unk89();  // 89
    virtual void Unk8A();  // 8A
    virtual void Unk8B();  // 8B
    virtual void Unk8C();  // 8C
    virtual void Unk8D();  // 8D
    virtual void Unk8E();  // 8E
    virtual void Unk8F();  // 8F
    virtual void Unk90();  // 90
    virtual void Unk91();  // 91
    virtual void Unk92();  // 92
    virtual void Unk93();  // 93
    virtual void Unk94();  // 94
    virtual void Unk95();  // 95
    virtual void Unk96();  // 96
    virtual void Unk97();  // 97
    virtual void Unk98();  // 98
    virtual void Unk99();  // 99
    virtual void Unk9A();  // 9A
    virtual void Unk9B();  // 9B
    virtual void Unk9C();  // 9C
    virtual void Unk9D();  // 9D
    virtual void Unk9E();  // 9E
    virtual void Unk9F();  // 9F
    virtual void UnkA0();  // A0
    virtual void UnkA1();  // A1

    void SetRotationZ(float a_angleZ);             // callee at 0x2f0e20
    void SetPosition(const NiPoint3& a_position);  // callee at 0x2f0ef0

    OBJ_REFR      data;      // 40
    std::uint64_t unk60[8];  // 60
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

// Something that magic can affect. Partial view.
class MagicTarget
{
public:
    virtual ~MagicTarget();  // 00

    void*         postUpdateDispelList;  // 08
    std::uint8_t  flags;                 // 10
    std::uint8_t  unk11;                 // 11
    std::uint16_t unk12;                 // 12
    std::uint32_t unk14;                 // 14
};
static_assert(sizeof(MagicTarget) == 0x18, "MagicTarget size");

// A person or creature. Partial view.
class Actor :
    public TESObjectREFR,                              // 000
    public MagicTarget,                                // 0A0
    public ActorValueOwner,                            // 0B8
    public ActorState,                                 // 0C0
    public BSTEventSink<BSTransformDeltaEvent>,        // 0D0
    public BSTEventSink<bhkCharacterMoveFinishEvent>,  // 0D8
    public IPostAnimationChannelUpdateFunctor          // 0E0
{
public:
    virtual void  UnkA2();                                      // A2
    virtual void  UnkA3();                                      // A3
    virtual float GetHeading(bool a_ignoreRaceSettings) const;  // A4

    BSEventNotifyControl ProcessEvent(const BSTransformDeltaEvent* a_event, BSTEventSource<BSTransformDeltaEvent>* a_source) override;  // compared: 0x6b1ab0

    bool IsInRagdollState() const;  // callee at 0x687c20

    // How closely the actor is simulated, or kNoProcess.
    int GetProcessLevel() const { return currentProcess ? currentProcess->processLevel : ActorProcess::kNoProcess; }

    std::uint64_t unk0E8[2];       // 0E8
    ActorProcess* currentProcess;  // 0F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
