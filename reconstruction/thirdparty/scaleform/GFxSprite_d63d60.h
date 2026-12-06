// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// GFxSprite: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxSprite::ApplyVisibilityMode, GFxSprite::FindOwnerd63d60, GFxSprite::RefreshStated31170, GFxSprite::RefreshStated599d0, GFxSprite::spriteGap08, GFxSprite::lowFlags, GFxSprite::hiddenFlag, GFxSprite::dirtyFlag, GFxSprite::highFlags, GFxSprite::gapEC, GFxSprite::selectionMask, GFxSprite::spriteGapF0, GFxSprite::linkedObject, GFxSprite::Slot00..GFxSprite::Slot18, SpriteOwnerd63d60, SpriteOwnerd63d60::Slot00..SpriteOwnerd63d60::Slot35, SpriteOwnerd63d60::IsOwnerHidden, kNoSelection, mode, owner, ownerSlot, linked: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class SpriteOwnerd63d60
{
public:
    virtual void Slot00();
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
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    // slot 0x36
    virtual bool IsOwnerHidden();
};

class GFxSprite
{
public:
    virtual void Slot00();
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
    // slot 0x19
    virtual SpriteOwnerd63d60* FindOwnerd63d60(int ownerSlot);

    // Sets the two state flags from the mode and the owner, then refreshes the sprite.
    void ApplyVisibilityMode(int mode);

    void RefreshStated31170(void* linked);
    void RefreshStated599d0(void* linked);

    static constexpr std::uint16_t kNoSelection = 0xFFFF;

    std::uint8_t spriteGap08[0xE0];
    // E8
    std::uint32_t lowFlags : 7;
    std::uint32_t hiddenFlag : 1;
    std::uint32_t dirtyFlag : 1;
    std::uint32_t highFlags : 23;
    std::uint16_t gapEC;
    // EE
    std::uint16_t selectionMask;
    std::uint8_t spriteGapF0[0x28];
    // 118
    void* linkedObject;
};
static_assert(offsetof(GFxSprite, selectionMask) == 0xEE, "mask offset");
static_assert(offsetof(GFxSprite, linkedObject) == 0x118, "linked object offset");
