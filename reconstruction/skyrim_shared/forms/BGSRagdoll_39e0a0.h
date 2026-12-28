// Source exposure: mixed (community declarations; CrashLogger PDB names; merged units of this project: the included headers; the pinned image listing).
// Code origin: declarations and small inline members
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// BGSRagdoll, InitializeData, ClearData, Load, InitItemImpl, BGSBodyPartData, TESActorBase: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RagdollData, dynamicBoneCount, count2, count4, count6, flag0A, flag0B, flag0C, FeedbackData, PoseMatchingData, unk00 to unk38, SwapBytes: GUESS(low)
// RagdollArray39ec80, RagdollArray39ee30, RagdollArray39ed60, SetSize, a_size: STANDIN GUESS(low); arrays that are only resized here; bscore/BSTArray_39ed60.h and unmapped/support/ResizeArray_29e120.h describe the elements of the last and of the second
// feedbackEnabled, feedback, dynamicBones, dynamicBonesEnabled, array0D0 to array158, flag100, flag138, flag170, deathPose, poseMatching, bodyPartData, actor, unk048, unk050, unk0B8, unk1A0: GUESS(low)
// Every other name comes from an included header and is labelled there.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/AutoScrapBuffer_117f070.h"
#include "bscore/BSString_10d710.h"
#include "bscore/BSTArray_ce0a20.h"
#include "bscore/ByteOrder.h"
#include "skyrim_shared/forms/FormIDStorage.h"
#include "skyrim_shared/forms/TESFile_262b20.h"
#include "skyrim_shared/forms/TESForm_262b20.h"
#include "skyrim_shared/forms/TESObjectBOOK_280760.h"

class BGSBodyPartData;
class TESActorBase;

// The stack allocation of the compiler, declared as the runtime declares it.
extern "C" void* __cdecl _alloca(std::size_t a_size);

// Three arrays that are changed in size by functions of their own.
class RagdollArray39ec80 : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    bool SetSize(std::uint32_t a_size);  // callee at 0x39ec80
};
static_assert(sizeof(RagdollArray39ec80) == 0x18, "RagdollArray39ec80 size");

class RagdollArray39ee30 : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    bool SetSize(std::uint32_t a_size);  // callee at 0x39ee30
};
static_assert(sizeof(RagdollArray39ee30) == 0x18, "RagdollArray39ee30 size");

class RagdollArray39ed60 : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    bool SetSize(std::uint32_t a_size);  // callee at 0x39ed60
};
static_assert(sizeof(RagdollArray39ed60) == 0x18, "RagdollArray39ed60 size");

// How a ragdoll moves, and how it is matched to a pose.
class BGSRagdoll :
    public TESForm,  // 000
    public TESModel  // 020
{
public:
    // The sizes of the arrays and what is switched on, as a plug-in holds them.
    struct RagdollData
    {
        // Turns the bytes of every number around.
        void SwapBytes()
        {
            ByteOrder::Swap(dynamicBoneCount);
            ByteOrder::Swap(count2);
            ByteOrder::Swap(count4);
            ByteOrder::Swap(count6);
        }

        std::uint16_t dynamicBoneCount;  // 00
        std::uint16_t count2;            // 02
        std::uint16_t count4;            // 04
        std::uint16_t count6;            // 06
        std::uint8_t  feedbackEnabled;      // 08
        std::uint8_t  dynamicBonesEnabled;  // 09
        std::uint8_t  flag0A;               // 0A
        std::uint8_t  flag0B;               // 0B
        std::uint8_t  flag0C;               // 0C
    };
    static_assert(sizeof(RagdollData) == 0xE, "RagdollData size");

    struct FeedbackData
    {
        // Turns the bytes of every number around.
        void SwapBytes()
        {
            ByteOrder::Swap(unk00);
            ByteOrder::Swap(unk04);
            ByteOrder::Swap(unk08);
            ByteOrder::Swap(unk0C);
            ByteOrder::Swap(unk10);
            ByteOrder::Swap(unk14);
            ByteOrder::Swap(unk18);
            ByteOrder::Swap(unk1C);
            ByteOrder::Swap(unk20);
            ByteOrder::Swap(unk24);
            ByteOrder::Swap(unk28);
            ByteOrder::Swap(unk2C);
            ByteOrder::Swap(unk30);
            ByteOrder::Swap(unk34);
            ByteOrder::Swap(unk38);
        }

        float         unk00;  // 00
        float         unk04;  // 04
        float         unk08;  // 08
        float         unk0C;  // 0C
        float         unk10;  // 10
        float         unk14;  // 14
        float         unk18;  // 18
        float         unk1C;  // 1C
        float         unk20;  // 20
        float         unk24;  // 24
        float         unk28;  // 28
        float         unk2C;  // 2C
        float         unk30;  // 30
        std::uint32_t unk34;  // 34
        std::uint32_t unk38;  // 38
    };
    static_assert(sizeof(FeedbackData) == 0x3C, "FeedbackData size");

    struct PoseMatchingData
    {
        // Turns the bytes of every number around.
        void SwapBytes()
        {
            ByteOrder::Swap(unk00);
            ByteOrder::Swap(unk02);
            ByteOrder::Swap(unk04);
            ByteOrder::Swap(unk08);
            ByteOrder::Swap(unk0C);
            ByteOrder::Swap(unk10);
            ByteOrder::Swap(unk14);
        }

        std::uint16_t unk00;  // 00
        std::uint16_t unk02;  // 02
        std::uint16_t unk04;  // 04
        std::uint16_t unk06;  // 06
        float         unk08;  // 08
        float         unk0C;  // 0C
        float         unk10;  // 10
        float         unk14;  // 14
    };
    static_assert(sizeof(PoseMatchingData) == 0x18, "PoseMatchingData size");

    void InitializeData() override;      // 04
    void ClearData() override;           // 05
    bool Load(TESFile* a_mod) override;  // 06, compared: 0x39e0a0
    void InitItemImpl() override;        // 13

    std::uint64_t                                  unk048;               // 048
    std::uint64_t                                  unk050;               // 050
    std::uint8_t                                   feedbackEnabled;      // 058
    FeedbackData                                   feedback;             // 05C
    BSTArray<std::uint16_t, BSTArrayHeapAllocator> dynamicBones;         // 098
    std::uint8_t                                   dynamicBonesEnabled;  // 0B0
    std::uint64_t                                  unk0B8[3];            // 0B8
    BSTArray<void*, BSTArrayHeapAllocator>         array0D0;             // 0D0
    RagdollArray39ec80                             array0E8;             // 0E8
    std::uint8_t                                   flag100;              // 100
    BSTArray<void*, BSTArrayHeapAllocator>         array108;             // 108
    RagdollArray39ee30                             array120;             // 120
    std::uint8_t                                   flag138;              // 138
    BSTArray<void*, BSTArrayHeapAllocator>         array140;             // 140
    RagdollArray39ed60                             array158;             // 158
    std::uint8_t                                   flag170;              // 170
    BSString                                       deathPose;            // 178
    PoseMatchingData                               poseMatching;         // 188
    std::uint64_t                                  unk1A0;               // 1A0
    BGSBodyPartData*                               bodyPartData;         // 1A8
    TESActorBase*                                  actor;                // 1B0
};
static_assert(offsetof(BGSRagdoll, dynamicBones) == 0x98, "BGSRagdoll::dynamicBones offset");
static_assert(offsetof(BGSRagdoll, poseMatching) == 0x188, "BGSRagdoll::poseMatching offset");
static_assert(sizeof(BGSRagdoll) == 0x1B8, "BGSRagdoll size");
