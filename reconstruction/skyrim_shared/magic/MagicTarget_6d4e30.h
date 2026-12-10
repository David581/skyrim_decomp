// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// MagicTarget, CheckResistance: CRASHLOGGER_PDB(59818@2026.10.24)
// MagicItem, Effect, EffectSetting, TESBoundObject, ActorValueOwner, ItemVtbl, GetType, count: GUESS(low); stand-in views
// Function1489c0, Function420e80, gPlayer, gResistCap, gOne, resistVariable, formType: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

class MagicItem;

struct ItemVtbl
{
    void* slots0[0x53];
    int (*GetType)(MagicItem* a_this);
    void* slots1[0x5D - 0x54];
    bool (*Slot5D)(MagicItem* a_this);
    void* slots2[0x61 - 0x5E];
    bool (*Slot61)(MagicItem* a_this);
};

class MagicItem
{
public:
    const ItemVtbl* vptr;
    std::uint8_t pad08[0x70 - 0x8];
    std::int32_t count;
};

struct TESBoundObject
{
    std::uint8_t pad00[0x1A];
    std::uint8_t formType;
};

struct EffectSetting
{
    std::uint8_t pad00[0x7C];
    std::int32_t resistVariable;
};

class Effect
{
public:
    bool Function1489c0();

    std::uint8_t pad00[0x10];
    EffectSetting* setting;
};

class ActorValueOwner
{
public:
    virtual void Slot0();
    virtual float GetValue(std::uint32_t a_id);
};

float Function420e80(float a_first, float a_second);

class Actor;
extern Actor* gPlayer;
extern float gResistCap;
extern float gOne;

class MagicTarget
{
public:
    float CheckResistance(MagicItem* a_item, Effect* a_effect, TESBoundObject* a_source);  // compared: 0x6d4e30

    std::uint8_t pad00[0x18];
    ActorValueOwner values;
};
