// Source exposure: mixed (community declarations; pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectARMO, TESObjectARMO::armorAddons, TESObjectARMA, TESRace: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectARMA::HasRace: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectARMO::Function27ed00, ArmorAddonArray27ed00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESRace;

class TESObjectARMA
{
public:
    bool HasRace(const TESRace* a_race) const;
};

struct ArmorAddonArray27ed00
{
    TESObjectARMA** data;    // 0x00
    std::uint32_t capacity;  // 0x08
    std::uint32_t unk0C;     // 0x0C
    std::uint32_t size;      // 0x10
};

class TESObjectARMO
{
public:
    bool Function27ed00(const TESRace* a_race, std::uint32_t a_index) const;

    std::uint8_t unk00[0x208];          // 0x000
    ArmorAddonArray27ed00 armorAddons;  // 0x208
};

static_assert(offsetof(TESObjectARMO, armorAddons) == 0x208, "armorAddons offset");
