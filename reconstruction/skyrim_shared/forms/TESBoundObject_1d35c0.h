// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESBoundObject: EXE_RTTI
// TESModel: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); reduced to what this function uses
// BGSDestructibleObjectForm, DestructibleObjectData, DestructibleObjectStage, data, numStages, stages, replacementModel: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetDestructibleForm: CRASHLOGGER_PDB(59818@2026.10.24)
// Function1d35c0, unk00, unk08, unk28: GUESS(low)
// DestructibleObjectData::health: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

class TESModel;

struct DestructibleObjectStage
{
    std::uint8_t unk00[0x20];    // 00
    TESModel* replacementModel;  // 20
    std::uint8_t unk28[0x8];     // 28
};
static_assert(sizeof(DestructibleObjectStage) == 0x30, "DestructibleObjectStage stand-in size");

struct DestructibleObjectData
{
    std::uint32_t health;                // 00
    std::uint8_t numStages;              // 04
    std::uint8_t unk05[3];               // 05
    DestructibleObjectStage** stages;    // 08
};
static_assert(offsetof(DestructibleObjectData, stages) == 0x8, "DestructibleObjectData::stages position");

struct BGSDestructibleObjectForm
{
    std::uint64_t unk00;             // 00
    DestructibleObjectData* data;    // 08
};

class TESBoundObject
{
public:
    BGSDestructibleObjectForm* GetDestructibleForm();

    // Returns the index of the destruction stage whose replacement model is a_model, or -1.
    std::int32_t Function1d35c0(TESModel* a_model);
};
