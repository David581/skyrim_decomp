// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community source).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectCELL::AddDecal, BGSDecalManager::ApplyDecal: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSDecalManager: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// DecalTarget, ownerCell, g_bgsDecalManager, unk00 to unk78: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESObjectCELL;

struct DecalTarget
{
    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
    std::uint64_t unk20;
    std::uint64_t unk28;
    std::uint64_t unk30;
    std::uint64_t unk38;
    std::uint64_t unk40;
    std::uint64_t unk48;
    std::uint64_t unk50;
    std::uint64_t unk58;
    std::uint64_t unk60;
    std::uint64_t unk68;
    std::uint64_t unk70;
    std::uint64_t unk78;
    TESObjectCELL* ownerCell;  // 80
};
static_assert(offsetof(DecalTarget, ownerCell) == 0x80, "DecalTarget::ownerCell offset");

class BGSDecalManager
{
public:
    void ApplyDecal(DecalTarget* a_target, void* a_data, bool a_flag);
};

extern BGSDecalManager* g_bgsDecalManager;

class TESObjectCELL
{
public:
    void AddDecal(DecalTarget* a_target, void* a_data);
};
