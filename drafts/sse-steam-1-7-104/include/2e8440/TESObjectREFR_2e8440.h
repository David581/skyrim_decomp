// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// TESObjectREFR, TESBoundObject, TESObjectCONTStand, TESNPCStand, RefrContainerStand, RefrInventoryStand, Function2e8440, GetInventory22b2c0, Check2343b0, formKind, container, objectReference, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct RefrInventoryStand
{
    bool Check2343b0(std::uint32_t value);
};

class TESBoundObject
{
public:
    virtual ~TESBoundObject();

    std::uint8_t unk08[0x1A - 0x08];
    std::uint8_t formKind;
    std::uint8_t unk1B[0x30 - 0x1B];
};

struct RefrContainerStand
{
    std::uint64_t unk00;
};

class RefrActorBaseStand : public TESBoundObject
{
public:
    std::uint8_t unk30[0x88 - 0x30];
};

class TESObjectCONTStand : public TESBoundObject
{
public:
    RefrContainerStand container;
};

class TESNPCStand : public RefrActorBaseStand
{
public:
    RefrContainerStand container;
};

class TESObjectREFR
{
public:
    bool Function2e8440(std::uint32_t value);
    RefrInventoryStand* GetInventory22b2c0();

    std::uint8_t unk00[0x40];
    TESBoundObject* objectReference;
};
static_assert(offsetof(TESObjectREFR, objectReference) == 0x40, "objectReference sits at 0x40");
