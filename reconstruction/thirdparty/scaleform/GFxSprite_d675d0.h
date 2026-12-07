// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// GFxSprite, GFxASCharacter, GFxCharacter, GASObjectInterface, GFxSprite::GASObjectInterface_Func8, GFxASCharacter::GASObjectInterface_Func8: CRASHLOGGER_PDB(59818@2026.10.24); GFxASCharacter derives from GFxCharacter, then GASObjectInterface at 0x98
// SpriteDisplayList, SpriteDisplayList::VisitMembersd3bdc0, GASStringContext, MemberVisitor, kVisitChildren, Slot01 to Slot07, context, visitor, visitFlags, instance, gap08, unkA8, unk110: GUESS(low); the slot 8 method walks members, so the parameters are named for a visit
// displayList: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

class GASStringContext;
class MemberVisitor;

class GFxCharacter
{
public:
    virtual ~GFxCharacter();

    std::uint8_t gap08[0x90];
};
static_assert(sizeof(GFxCharacter) == 0x98, "a character is 0x98 bytes");

class GASObjectInterface
{
public:
    virtual ~GASObjectInterface();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    // slot 0x08
    virtual void GASObjectInterface_Func8(GASStringContext* context, MemberVisitor* visitor, std::uint32_t visitFlags, const GASObjectInterface* instance) const;

    std::uint8_t gap08[0x8];
};

class GFxASCharacter : public GFxCharacter, public GASObjectInterface
{
public:
    void GASObjectInterface_Func8(GASStringContext* context, MemberVisitor* visitor, std::uint32_t visitFlags, const GASObjectInterface* instance) const override;

    std::uint8_t unkA8[0x68];
};
static_assert(sizeof(GFxASCharacter) == 0x110, "the scripted character base is 0x110 bytes");

class SpriteDisplayList
{
public:
    void VisitMembersd3bdc0(MemberVisitor* visitor, std::uint32_t visitFlags) const;
};

class GFxSprite : public GFxASCharacter
{
public:
    static constexpr std::uint32_t kVisitChildren = 0x2;

    // Visits the display list too when asked, then the scripted character's members.
    void GASObjectInterface_Func8(GASStringContext* context, MemberVisitor* visitor, std::uint32_t visitFlags, const GASObjectInterface* instance) const override;  // compared: 0xd675d0

    std::uint8_t      unk110[0x18];
    // 128
    SpriteDisplayList displayList;
};
static_assert(offsetof(GFxSprite, displayList) == 0x128, "the display list sits at 0x128");
