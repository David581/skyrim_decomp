// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectTREE: EXE_RTTI
// TESObject, OBJ_TREE, ReplaceModel, data, trunkFlexibility, branchFlexibility: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); stand-ins with the other members left as placeholders
// ModelFlexSystem, SetFlexibility, g_flexSystem, unk08, unk10, unk88: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESObject
{
public:
    virtual ~TESObject();
    virtual bool ReplaceModel();

    std::uint8_t unk08[0x80];
};
static_assert(sizeof(TESObject) == 0x88, "TESObject stand-in size");

struct OBJ_TREE
{
    float trunkFlexibility;   // 00
    float branchFlexibility;  // 04
    float unk08[10];          // 08
};
static_assert(sizeof(OBJ_TREE) == 0x30, "OBJ_TREE size");

class ModelFlexSystem
{
public:
    void SetFlexibility(TESObject* a_object, float a_value, std::uint32_t a_slot);
};

extern ModelFlexSystem* g_flexSystem;

class TESObjectTREE : public TESObject
{
public:
    ~TESObjectTREE() override;
    bool ReplaceModel() override;

    OBJ_TREE data;  // 88
};
static_assert(offsetof(TESObjectTREE, data) == 0x88, "TESObjectTREE::data position");
