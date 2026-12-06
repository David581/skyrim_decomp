// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Character: EXE_RTTI; derives from Actor, no member of its own is read
// Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members and the virtual slot the function uses
// IsDead, boolBits, boolFlags, BOOL_BITS, kParalyzed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; IsDead is virtual slot 0x99, boolBits at 0xe8, boolFlags at 0x204 in this build
// ActorState1, actorState1, lifeState, knockState, ACTOR_LIFE_STATE, kUnconcious, KNOCK_STATE_ENUM, kNormal, GetKnockState, GetLifeState, IsUnconscious: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the state word at 0xc8, bits 21-24 and 25-27
// Character::UpdateMobileFlag6aff70, IsParalyzed, SetBoolFlag, kMobile6aff70, Slot000 to Slot098, unk008, unk0CC, unk0EC, unk208: GUESS(low); the meaning of bit 13 is unknown, and the Mobile names are a guess from the conditions that clear it
#pragma once

#include <cstddef>
#include <cstdint>

enum class ACTOR_LIFE_STATE : std::uint32_t
{
    kUnconcious = 3,
};

enum class KNOCK_STATE_ENUM : std::uint32_t
{
    kNormal = 0,
};

struct ActorState1
{
    std::uint32_t    unk00 : 21;
    ACTOR_LIFE_STATE lifeState : 4;
    KNOCK_STATE_ENUM knockState : 3;
    std::uint32_t    unk28 : 4;
};

class Actor
{
public:
    enum class BOOL_BITS : std::uint32_t
    {
        kParalyzed = 1u << 31,
    };

    // bit 13 of boolFlags. Guess: it marks the actor as able to move (hence the name); the real
    // meaning is not known.
    static constexpr std::uint32_t kMobile6aff70 = 1u << 13;

    virtual void Slot000();
    virtual void Slot001();
    virtual void Slot002();
    virtual void Slot003();
    virtual void Slot004();
    virtual void Slot005();
    virtual void Slot006();
    virtual void Slot007();
    virtual void Slot008();
    virtual void Slot009();
    virtual void Slot00A();
    virtual void Slot00B();
    virtual void Slot00C();
    virtual void Slot00D();
    virtual void Slot00E();
    virtual void Slot00F();
    virtual void Slot010();
    virtual void Slot011();
    virtual void Slot012();
    virtual void Slot013();
    virtual void Slot014();
    virtual void Slot015();
    virtual void Slot016();
    virtual void Slot017();
    virtual void Slot018();
    virtual void Slot019();
    virtual void Slot01A();
    virtual void Slot01B();
    virtual void Slot01C();
    virtual void Slot01D();
    virtual void Slot01E();
    virtual void Slot01F();
    virtual void Slot020();
    virtual void Slot021();
    virtual void Slot022();
    virtual void Slot023();
    virtual void Slot024();
    virtual void Slot025();
    virtual void Slot026();
    virtual void Slot027();
    virtual void Slot028();
    virtual void Slot029();
    virtual void Slot02A();
    virtual void Slot02B();
    virtual void Slot02C();
    virtual void Slot02D();
    virtual void Slot02E();
    virtual void Slot02F();
    virtual void Slot030();
    virtual void Slot031();
    virtual void Slot032();
    virtual void Slot033();
    virtual void Slot034();
    virtual void Slot035();
    virtual void Slot036();
    virtual void Slot037();
    virtual void Slot038();
    virtual void Slot039();
    virtual void Slot03A();
    virtual void Slot03B();
    virtual void Slot03C();
    virtual void Slot03D();
    virtual void Slot03E();
    virtual void Slot03F();
    virtual void Slot040();
    virtual void Slot041();
    virtual void Slot042();
    virtual void Slot043();
    virtual void Slot044();
    virtual void Slot045();
    virtual void Slot046();
    virtual void Slot047();
    virtual void Slot048();
    virtual void Slot049();
    virtual void Slot04A();
    virtual void Slot04B();
    virtual void Slot04C();
    virtual void Slot04D();
    virtual void Slot04E();
    virtual void Slot04F();
    virtual void Slot050();
    virtual void Slot051();
    virtual void Slot052();
    virtual void Slot053();
    virtual void Slot054();
    virtual void Slot055();
    virtual void Slot056();
    virtual void Slot057();
    virtual void Slot058();
    virtual void Slot059();
    virtual void Slot05A();
    virtual void Slot05B();
    virtual void Slot05C();
    virtual void Slot05D();
    virtual void Slot05E();
    virtual void Slot05F();
    virtual void Slot060();
    virtual void Slot061();
    virtual void Slot062();
    virtual void Slot063();
    virtual void Slot064();
    virtual void Slot065();
    virtual void Slot066();
    virtual void Slot067();
    virtual void Slot068();
    virtual void Slot069();
    virtual void Slot06A();
    virtual void Slot06B();
    virtual void Slot06C();
    virtual void Slot06D();
    virtual void Slot06E();
    virtual void Slot06F();
    virtual void Slot070();
    virtual void Slot071();
    virtual void Slot072();
    virtual void Slot073();
    virtual void Slot074();
    virtual void Slot075();
    virtual void Slot076();
    virtual void Slot077();
    virtual void Slot078();
    virtual void Slot079();
    virtual void Slot07A();
    virtual void Slot07B();
    virtual void Slot07C();
    virtual void Slot07D();
    virtual void Slot07E();
    virtual void Slot07F();
    virtual void Slot080();
    virtual void Slot081();
    virtual void Slot082();
    virtual void Slot083();
    virtual void Slot084();
    virtual void Slot085();
    virtual void Slot086();
    virtual void Slot087();
    virtual void Slot088();
    virtual void Slot089();
    virtual void Slot08A();
    virtual void Slot08B();
    virtual void Slot08C();
    virtual void Slot08D();
    virtual void Slot08E();
    virtual void Slot08F();
    virtual void Slot090();
    virtual void Slot091();
    virtual void Slot092();
    virtual void Slot093();
    virtual void Slot094();
    virtual void Slot095();
    virtual void Slot096();
    virtual void Slot097();
    virtual void Slot098();
    // 0x99
    virtual bool IsDead(bool notEssentialToo = true) const;

    bool IsParalyzed() const { return (boolBits & static_cast<std::uint32_t>(BOOL_BITS::kParalyzed)) != 0; }
    KNOCK_STATE_ENUM GetKnockState() const { return actorState1.knockState; }
    ACTOR_LIFE_STATE GetLifeState() const { return actorState1.lifeState; }
    bool IsUnconscious() const { return GetLifeState() == ACTOR_LIFE_STATE::kUnconcious; }

    void SetBoolFlag(std::uint32_t bit, bool on)
    {
        if (on) {
            boolFlags |= bit;
        } else {
            boolFlags &= ~bit;
        }
    }

    std::uint8_t unk008[0xC0];
    // 0xc8
    ActorState1  actorState1;
    std::uint8_t unk0CC[0x1C];
    // 0xe8
    std::uint32_t boolBits;
    std::uint8_t  unk0EC[0x118];
    // 0x204
    std::uint32_t boolFlags;
    std::uint8_t  unk208[0x8];
};
static_assert(offsetof(Actor, actorState1) == 0xC8, "state word sits at 0xc8");
static_assert(offsetof(Actor, boolBits) == 0xE8, "bool bits sit at 0xe8");
static_assert(offsetof(Actor, boolFlags) == 0x204, "bool flags sit at 0x204");

class Character : public Actor
{
public:
    // Sets bit 13 of boolFlags unless the actor is paralyzed, dead, knocked out of the normal
    // knock state or unconscious, and clears it otherwise. Guess: the bit means "can move".
    void UpdateMobileFlag6aff70();  // compared: 0x6aff70
};
