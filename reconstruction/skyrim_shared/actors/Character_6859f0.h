// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB hints).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Character, GetCachedForwardLength, currentProcess, TESObjectREFR, ComputeForwardLength: CRASHLOGGER_PDB(59818@2026.10.24)
// AIProcess, CachedValues, cachedValues, cachedForwardLength, flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IsFlagClear, unk00, unk04, unk08, unk10, unk14, unk18, unk1C, unk20, unk24, unk28, unk30, unk38, unk40, unk48: GUESS(low)
// unk50, unk58, unk60, unk68, unk70, unk78, unk80, unk88, unk90, unk98, unkA0, unkA8, unkB0, unkB8, unkC0, unkC8: GUESS(low)
// unkD0, unkD8, unkE0, unkE8, unkF0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct CachedValues {
    float unk00;
    float unk04;
    float unk08;
    float cachedForwardLength;
    std::uint32_t unk10;
    std::uint32_t unk14;
    std::uint32_t unk18;
    std::uint32_t unk1C;
    std::uint32_t unk20;
    std::uint32_t unk24;
    std::uint32_t unk28;
    std::uint32_t flags;
};

static_assert(offsetof(CachedValues, cachedForwardLength) == 0x0C, "CachedValues::cachedForwardLength offset");
static_assert(offsetof(CachedValues, flags) == 0x2C, "CachedValues::flags offset");

struct AIProcess {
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
    CachedValues* cachedValues;
};

static_assert(offsetof(AIProcess, cachedValues) == 0x50, "AIProcess::cachedValues offset");

class TESObjectREFR {
public:
    float ComputeForwardLength();
};

class Character : public TESObjectREFR {
public:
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
    std::uint64_t unk80;
    std::uint64_t unk88;
    std::uint64_t unk90;
    std::uint64_t unk98;
    std::uint64_t unkA0;
    std::uint64_t unkA8;
    std::uint64_t unkB0;
    std::uint64_t unkB8;
    std::uint64_t unkC0;
    std::uint64_t unkC8;
    std::uint64_t unkD0;
    std::uint64_t unkD8;
    std::uint64_t unkE0;
    std::uint64_t unkE8;
    std::uint64_t unkF0;
    AIProcess* currentProcess;

    float GetCachedForwardLength();
};

static_assert(offsetof(Character, currentProcess) == 0xF8, "Character::currentProcess offset");
