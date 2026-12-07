// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// TESObjectREFR::Func150_140299370: CRASHLOGGER_PDB(59818@2026.10.24); the name carries a stale address suffix that is not this build's address
// TESObjectREFR, RefrAttachHelper, unk70, LookupAttachHelper163c20, ApplyAttach239e60, FindFinishTarget300360, FinishAttach300500, PlayerCharacter, g_player3230778, player, RefrSubobject70, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESObjectREFR;
class PlayerCharacter;

struct RefrAttachHelper
{
    std::uint64_t unk00;
};

struct RefrSubobject70
{
    std::uint64_t unk00;
};

class TESObjectREFR
{
public:
    void Func150_140299370();

    std::uint8_t unk00[0x70];
    RefrSubobject70 unk70;
};
static_assert(offsetof(TESObjectREFR, unk70) == 0x70, "unk70 sits at 0x70");

RefrAttachHelper* LookupAttachHelper163c20(RefrSubobject70* subobject);
void ApplyAttach239e60(RefrAttachHelper* helper, TESObjectREFR* refr, PlayerCharacter* player, std::uint32_t zero, bool flagA, bool flagB, bool flagC);
void* FindFinishTarget300360(TESObjectREFR* refr);
void FinishAttach300500(TESObjectREFR* refr);
extern PlayerCharacter* g_player3230778;
