// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MagicCaster, MagicCaster::GetCasterAsActor, MagicCaster::PlayReleaseSound, MagicItem, MagicItem::GetCastingType, CastingType, kConcentration, Actor, MagicSystem: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); minimal views
// MagicCaster::Function5ceea0, MagicCaster::Function5cda50, MagicCaster::slot01 to slot0B, MagicItem::slot01 to slot54, SoundID, SoundID::kUnk03, SoundID::kUnk04, g_actor31df300: GUESS(low); the global at RVA 0x31df300 is the actor pointer other units compare against
#pragma once

#include <cstdint>

class Actor;

namespace MagicSystem
{
    enum class CastingType : std::int32_t { kConcentration = 2 };
    enum class SoundID : std::int32_t { kUnk03 = 3, kUnk04 = 4 };
}

extern Actor* g_actor31df300;

class MagicItem
{
public:
    virtual ~MagicItem();
    virtual void slot01();
    virtual void slot02();
    virtual void slot03();
    virtual void slot04();
    virtual void slot05();
    virtual void slot06();
    virtual void slot07();
    virtual void slot08();
    virtual void slot09();
    virtual void slot0A();
    virtual void slot0B();
    virtual void slot0C();
    virtual void slot0D();
    virtual void slot0E();
    virtual void slot0F();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void slot19();
    virtual void slot1A();
    virtual void slot1B();
    virtual void slot1C();
    virtual void slot1D();
    virtual void slot1E();
    virtual void slot1F();
    virtual void slot20();
    virtual void slot21();
    virtual void slot22();
    virtual void slot23();
    virtual void slot24();
    virtual void slot25();
    virtual void slot26();
    virtual void slot27();
    virtual void slot28();
    virtual void slot29();
    virtual void slot2A();
    virtual void slot2B();
    virtual void slot2C();
    virtual void slot2D();
    virtual void slot2E();
    virtual void slot2F();
    virtual void slot30();
    virtual void slot31();
    virtual void slot32();
    virtual void slot33();
    virtual void slot34();
    virtual void slot35();
    virtual void slot36();
    virtual void slot37();
    virtual void slot38();
    virtual void slot39();
    virtual void slot3A();
    virtual void slot3B();
    virtual void slot3C();
    virtual void slot3D();
    virtual void slot3E();
    virtual void slot3F();
    virtual void slot40();
    virtual void slot41();
    virtual void slot42();
    virtual void slot43();
    virtual void slot44();
    virtual void slot45();
    virtual void slot46();
    virtual void slot47();
    virtual void slot48();
    virtual void slot49();
    virtual void slot4A();
    virtual void slot4B();
    virtual void slot4C();
    virtual void slot4D();
    virtual void slot4E();
    virtual void slot4F();
    virtual void slot50();
    virtual void slot51();
    virtual void slot52();
    virtual void slot53();
    virtual void slot54();
    virtual MagicSystem::CastingType GetCastingType() const;
};

class MagicCaster
{
public:
    virtual ~MagicCaster();
    virtual void slot01();
    virtual void slot02();
    virtual void slot03();
    virtual void slot04();
    virtual void slot05();
    virtual void slot06();
    virtual void slot07();
    virtual void slot08();
    virtual void slot09();
    virtual void slot0A();
    virtual void slot0B();
    virtual Actor* GetCasterAsActor() const;

    void PlayReleaseSound(MagicItem* item);
    void Function5cda50(MagicSystem::SoundID sound);

    // Settles the caster's sound state for a spell and plays its release sound.
    void Function5ceea0(MagicItem* spell);  // compared: 0x5ceea0
};
