// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Character: STANDIN GUESS(low); placeholder class, a view of the caster array only
// magicCasters, ActorMagicCaster, MagicCaster, GetCastingSource, currentSpell, MagicItem: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; NG's Actor member at 0x1a0, 8 bytes later in this build; GetCastingSource is slot 0x15
// Character::NoCasterBusy6d6890, player31df300, castCheckSkip20a9710, Slot01 to Slot14, gap08, unk000: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class MagicItem;
class Character;

// the player reference
extern Character* player31df300;
// when set, actors other than the player skip the caster check
extern bool castCheckSkip20a9710;

class MagicCaster
{
public:
    virtual ~MagicCaster();  // 00
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    // 0x15
    virtual std::uint32_t GetCastingSource() const;

    std::uint8_t gap08[0x20];
    // 0x28
    MagicItem* currentSpell;
};
static_assert(offsetof(MagicCaster, currentSpell) == 0x28, "current spell sits at 0x28");

class ActorMagicCaster : public MagicCaster
{
};

class Character
{
public:
    bool NoCasterBusy6d6890();  // compared: 0x6d6890

    std::uint8_t unk000[0x1A8];
    // 0x1a8
    ActorMagicCaster* magicCasters[0x4];
};
static_assert(offsetof(Character, magicCasters) == 0x1A8, "caster array sits at 0x1a8");
