// Source exposure: mixed (Fallout 4 sibling decompilation; community declarations; the pinned image listing).
// Code origin: the body is adapted from the Fallout 4 decompilation; layout, offsets and callees come from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406d0000_a_f5.cpp:254
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSProcedureFollowTo: EXE_RTTI
// BGSProcedureFollowTo::Process, BGSProcedureFollowTo::InitExecState, BGSProcedureFollowTo::GetBoolParam, BGSProcedureFollowTo::GetFloatParam, BGSProcessContext, BGSProcedureFollowExecState, BGSProcedureFollowExecState::Process, IProcedureTreeExecState: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ProcessParams_46f500, ProcessParams_46f500::unk00, ProcessParams_46f500::packageData, ParamValue_46f500, ParamValue_46f500::unk00, ParamValue_46f500::flags, ParamValue_46f500::unk09, ParamValue_46f500::number, ParamValue_46f500::GetBool, ParamList_46f500, ParamList_46f500::Get_45c380, ParamList_46f500::unk00, BGSProcedureFollowTo::paramList, BGSProcedureFollowTo::Slot01 to BGSProcedureFollowTo::Slot08, BGSProcedureFollowExecState::unk0C, kProtectParam, kSlowdownZoneWidthParam, kMatchSpeedZoneWidthParam, g_followSlowdownZoneWidth20a0d48, g_followMatchSpeedZoneWidth20a0d90, a_packageData: GUESS(low)
// TESForm, TESObjectREFR, ObjectRefHandle, RefrManager17ebe0: STANDIN GUESS(low)
// BSPointerHandle, BSPointerHandleSmartPointer, HandleManager17ebe0, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// BGSProcessContext::params, BGSProcessContext::execState, BGSProcedureFollowExecState::target, BGSProcedureFollowExecState::slowdownZoneWidth, BGSProcedureFollowExecState::matchSpeedZoneWidth, a_context, a_protect, a_index, a_default: GUESS(low); our own names; where the Fallout 4 source has a counterpart it is spelled differently
// TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags, TESForm::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

class TESForm
{
public:
    virtual ~TESForm();  // 00

    void* sourceFiles;              // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t formType;          // 1A
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using RefrManager17ebe0 = HandleManager17ebe0<TESObjectREFR>;

struct ProcessParams_46f500
{
    std::uint8_t unk00[0x10];  // 00
    void*        packageData;  // 10
};
static_assert(offsetof(ProcessParams_46f500, packageData) == 0x10, "ProcessParams_46f500::packageData offset");

class IProcedureTreeExecState
{
public:
    virtual ~IProcedureTreeExecState();  // 00
};

struct BGSProcessContext
{
    ProcessParams_46f500*    params;     // 00
    IProcedureTreeExecState* execState;  // 08
};
static_assert(offsetof(BGSProcessContext, execState) == 0x8, "BGSProcessContext::execState offset");

// The value a package gives to one parameter of a procedure.
struct ParamValue_46f500
{
    bool GetBool() const { return (flags >> 1) & 1; }

    std::uint64_t unk00;     // 00
    std::uint8_t  flags;     // 08
    std::uint8_t  unk09[7];  // 09
    float         number;    // 10
};
static_assert(offsetof(ParamValue_46f500, number) == 0x10, "ParamValue_46f500::number offset");

class ParamList_46f500
{
public:
    const ParamValue_46f500* Get_45c380(std::uint32_t a_index, void* a_packageData) const;  // callee at 0x45c380, declared only

    void* unk00;  // 00
};

class BGSProcedureFollowExecState : public IProcedureTreeExecState
{
public:
    void Process(BGSProcessContext& a_context, bool a_protect);  // callee at 0x46fbc0, declared only

    ObjectRefHandle target;               // 08
    std::uint8_t    unk0C[0x28];          // 0C
    float           slowdownZoneWidth;    // 34
    float           matchSpeedZoneWidth;  // 38
};
static_assert(offsetof(BGSProcedureFollowExecState, target) == 0x8, "BGSProcedureFollowExecState::target offset");
static_assert(offsetof(BGSProcedureFollowExecState, slowdownZoneWidth) == 0x34, "BGSProcedureFollowExecState::slowdownZoneWidth offset");

extern const float g_followSlowdownZoneWidth20a0d48;
extern const float g_followMatchSpeedZoneWidth20a0d90;

class BGSProcedureFollowTo
{
public:
    // The parameters of the procedure that this unit reads, by index.
    static constexpr std::uint32_t kSlowdownZoneWidthParam = 2;
    static constexpr std::uint32_t kMatchSpeedZoneWidthParam = 3;
    static constexpr std::uint32_t kProtectParam = 5;

    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void InitExecState(BGSProcessContext& a_context) const;  // 09

    void Process(BGSProcessContext& a_context) const;  // compared: 0x46f500

    bool GetBoolParam(const BGSProcessContext& a_context, std::uint32_t a_index) const
    {
        void* const packageData = a_context.params->packageData;
        const ParamValue_46f500* const value = paramList.Get_45c380(a_index, packageData);
        return value ? value->GetBool() : false;
    }

    float GetFloatParam(const BGSProcessContext& a_context, std::uint32_t a_index, float a_default) const
    {
        void* const packageData = a_context.params->packageData;
        const ParamValue_46f500* const value = paramList.Get_45c380(a_index, packageData);
        return value ? value->number : a_default;
    }

    ParamList_46f500 paramList;  // 08
};
static_assert(offsetof(BGSProcedureFollowTo, paramList) == 0x8, "BGSProcedureFollowTo::paramList offset");
