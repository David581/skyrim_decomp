// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and declarations only; no Scaleform SDK source was used; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxCharacter, GFxASCharacter, GFxSprite, GASObjectInterface, GASEnvironment, GetEnvironment, parentClip: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GASObjectInterface::ToASCharacter (as in the merged unit reconstruction/thirdparty/scaleform/GASObject.cpp), GetObjectType, kObjectSprite: GUESS(low)
// GFxCharacter::GetParentSpriteEnvironment, GFxCharacter::GetParentSprite, Slot01 to Slot1B, InterfaceSlot01, unk08, unk38: GUESS(low); the image carries no RTTI for these classes
#pragma once

#include <cstdint>

class GASEnvironment;
class GFxASCharacter;
class GFxSprite;

class GASObjectInterface
{
public:
    // Object kind reported for a sprite (movie clip).
    static constexpr int kObjectSprite = 2;

    virtual ~GASObjectInterface();
    virtual void InterfaceSlot01();
    virtual int GetObjectType() const;

    GFxASCharacter* ToASCharacter();
};

class GFxCharacter
{
public:
    virtual ~GFxCharacter();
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
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual GASEnvironment* GetEnvironment();  // 1C

    // Environment of the nearest enclosing sprite, or null when no ancestor is a sprite.
    GASEnvironment* GetParentSpriteEnvironment();  // compared: 0xd33360

    // Nearest enclosing clip that reports itself as a sprite.
    GFxSprite* GetParentSprite() const;

    // 08
    std::uint8_t unk08[0x28];
    // 30
    GFxSprite* parentClip;
    // 38
    std::uint8_t unk38[0x60];
};
static_assert(0x98 == sizeof(GFxCharacter), "character part ends where the script interface starts");

class GFxASCharacter : public GFxCharacter, public GASObjectInterface
{
};

class GFxSprite : public GFxASCharacter
{
};

inline GFxSprite* GFxCharacter::GetParentSprite() const
{
    GFxSprite* clip = parentClip;
    while (clip && clip->GetObjectType() != GASObjectInterface::kObjectSprite) {
        clip = clip->parentClip;
    }
    return clip;
}
