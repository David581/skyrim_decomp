// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESWorldSpace::sub_1408E9450, BSModelDB::Demand: CRASHLOGGER_PDB(59818@2026.10.24)
// TESWorldSpace: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESWorldSpace::Function9a0d30, TESWorldSpace::GetModelPath30e140, IsUsablePath1d1610, ModelLoadOptions9a0d30, ModelLoadOptions9a0d30::first, ModelLoadOptions9a0d30::second, ModelLoadOptions9a0d30::third, g_modelHandle3258d40: GUESS(low)
#pragma once

#include <cstdint>

struct ModelLoadOptions9a0d30
{
    std::uint32_t first;
    std::uint32_t second;
    std::uint32_t third;
};

class NiNode;

extern NiNode* g_modelHandle3258d40;

bool IsUsablePath1d1610(const char* a_path);

class BSModelDB
{
public:
    static void Demand(const char* a_path, NiNode*& a_outModel, ModelLoadOptions9a0d30& a_options);
};

class TESWorldSpace
{
public:
    const char* GetModelPath30e140();
    static void Function9a0d30(TESWorldSpace* a_world);
};
