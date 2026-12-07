// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing, community declarations and CrashLogger PDB names only
// ActorProcess, Actor, TESObjectREFR, ActorValueOwner: EXE_RTTI
// ExtraDataList::IsGhost: CRASHLOGGER_PDB(59818@2026.10.24)
// ExtraDataList, MiddleHighProcessData, CachedValues, GetActorValue, GetPermanentActorValue, extraList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorProcess::RefreshHealthAndGhostBits727b20, SetCachedBit727b20, stateBits, kHealthValue, kHealthDamagedBit, kGhostBit, gap00, gap08, gap10, gap88, actor, bit, enable, current, damaged, owner: GUESS(low)
// middleHigh, cachedValues: GUESS(low); the community header declares members of these names and offsets in AIProcess, the community name of this class
#pragma once

#include <cstddef>
#include <cstdint>

class MiddleHighProcessData;

class ExtraDataList
{
public:
    bool IsGhost() const;

    std::uint8_t gap00[0x18];
};

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();
    // slot 1
    virtual float GetActorValue(std::int32_t value);
    // slot 2
    virtual float GetPermanentActorValue(std::int32_t value);
};

class TESObjectREFR
{
public:
    virtual ~TESObjectREFR();

    std::uint8_t gap08[0x68];
    // 0x70
    ExtraDataList extraList;
    std::uint8_t gap88[0x30];
};

class Actor : public TESObjectREFR, public ActorValueOwner
{
public:
    static constexpr std::int32_t kHealthValue = 0x18;
};

class CachedValues
{
public:
    static constexpr std::uint32_t kGhostBit = 1u << 20;
    static constexpr std::uint32_t kHealthDamagedBit = 1u << 21;

    std::uint8_t gap00[0x2C];
    // 0x2C
    std::uint32_t stateBits;
};

class ActorProcess
{
public:
    // Records in the cached values whether the actor's health is below its permanent value and
    // whether it is a ghost; only processes with middle-high data do this.
    void RefreshHealthAndGhostBits727b20(Actor* actor);

    void SetCachedBit727b20(std::uint32_t bit, bool enable)
    {
        if (cachedValues) {
            if (enable) {
                cachedValues->stateBits |= bit;
            } else {
                cachedValues->stateBits &= ~bit;
            }
        }
    }

    std::uint64_t gap00;
    // 0x08
    MiddleHighProcessData* middleHigh;
    std::uint8_t gap10[0x40];
    // 0x50
    CachedValues* cachedValues;
};
static_assert(0x50 == offsetof(ActorProcess, cachedValues), "cached values at 0x50");
