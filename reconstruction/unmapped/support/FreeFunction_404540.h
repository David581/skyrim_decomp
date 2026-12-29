// Source exposure: mixed (Fallout 4 sibling decompilation; community declarations; the pinned image listing).
// Code origin: the body is adapted from the Fallout 4 decompilation; layout, offsets and callees come from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140630000_b_o2.cpp:793
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GetTotalBuoyancy404540: GUESS(low); the Fallout 4 source calls its counterpart TESHavokUtilities::GetTotalBuoyancy
// bhkShape, bhkShape::Unk_34, bhkShape::materialID, BGSMaterialType, BGSMaterialType::buoyancy: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what this function uses is declared
// GetMaterialType_3226f0, HavokShapeContainer_404540, HavokShapeContainer_404540::GetFirstKey, HavokShapeContainer_404540::GetNextKey, HavokShape_404540, HavokShape_404540::userData, HavokShape_404540::container, HavokCollidable_404540, HavokCollidable_404540::shape, HavokCollidable_404540::filterInfo, HavokObject_404540, HavokObject_404540::collidable, bhkWorldObject_404540, bhkWorldObject_404540::GetCollidable, bhkWorldObject_404540::GetShape, bhkWorldObject_404540::GetCollisionFilter, bhkWorldObject_404540::referencedObject: GUESS(low)
// g_buoyancyMultExtremity20a93b0, g_buoyancyMultBody20a9398, kDefaultMultiplier1b5be28, kInvalidShapeKey, kLayerBiped, kLayerDeadBiped, kLayerBipedNoCharacterController: GUESS(low)
// bhkShape::Slot00 to bhkShape::Slot33, bhkShape::Slot35, bhkShape::unk08, bhkShape::unk18, HavokShapeContainer_404540::Slot00, HavokShapeContainer_404540::Slot01, HavokShape_404540::unk00, HavokShape_404540::unk18, HavokCollidable_404540::unk08, HavokObject_404540::unk00, bhkWorldObject_404540::unk00, BGSMaterialType::unk00: GUESS(low)
// bhkShape::Unk_36: GUESS(low); our own names; CommonLibSSE-NG spells the counterpart differently or has none
#pragma once

#include <cstddef>
#include <cstdint>

class BGSMaterialType
{
public:
    std::uint8_t unk00[0x40];  // 00
    float        buoyancy;     // 40
};
static_assert(offsetof(BGSMaterialType, buoyancy) == 0x40, "BGSMaterialType::buoyancy offset");

BGSMaterialType* GetMaterialType_3226f0(std::uint32_t a_materialID);  // callee at 0x3226f0, declared only

// Walks the parts of a Havok shape that is made of several.
class HavokShapeContainer_404540
{
public:
    static constexpr std::uint32_t kInvalidShapeKey = 0xFFFFFFFF;

    virtual void          Slot00();                                  // 00
    virtual void          Slot01();                                  // 01
    virtual std::uint32_t GetFirstKey() const;                       // 02
    virtual std::uint32_t GetNextKey(std::uint32_t a_oldKey) const;  // 03
};

class bhkShape;

struct HavokShape_404540
{
    std::uint8_t               unk00[0x10];  // 00
    bhkShape*                  userData;     // 10
    std::uint64_t              unk18;        // 18
    HavokShapeContainer_404540 container;    // 20
};
static_assert(offsetof(HavokShape_404540, container) == 0x20, "HavokShape_404540::container offset");

// The game's holder of a Havok shape.
class bhkShape
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual void Slot17();  // 17
    virtual void Slot18();  // 18
    virtual void Slot19();  // 19
    virtual void Slot1A();  // 1A
    virtual void Slot1B();  // 1B
    virtual void Slot1C();  // 1C
    virtual void Slot1D();  // 1D
    virtual void Slot1E();  // 1E
    virtual void Slot1F();  // 1F
    virtual void Slot20();  // 20
    virtual void Slot21();  // 21
    virtual void Slot22();  // 22
    virtual void Slot23();  // 23
    virtual void Slot24();  // 24
    virtual void Slot25();  // 25
    virtual void Slot26();  // 26
    virtual void Slot27();  // 27
    virtual void Slot28();  // 28
    virtual void Slot29();  // 29
    virtual void Slot2A();  // 2A
    virtual void Slot2B();  // 2B
    virtual void Slot2C();  // 2C
    virtual void Slot2D();  // 2D
    virtual void Slot2E();  // 2E
    virtual void Slot2F();  // 2F
    virtual void Slot30();  // 30
    virtual void Slot31();  // 31
    virtual void Slot32();  // 32
    virtual void Slot33();  // 33
    virtual bhkShape*     Unk_34();                     // 34, guess: the shape itself if it is made of several parts
    virtual void          Slot35();                     // 35
    virtual std::uint32_t Unk_36(std::uint32_t a_key);  // 36, the material of one part

    std::uint64_t      unk08;             // 08
    HavokShape_404540* referencedObject;  // 10
    std::uint64_t      unk18;             // 18
    std::uint32_t      materialID;        // 20
};
static_assert(offsetof(bhkShape, materialID) == 0x20, "bhkShape::materialID offset");

struct HavokCollidable_404540
{
    HavokShape_404540* shape;        // 00
    std::uint8_t       unk08[0x24];  // 08
    std::uint32_t      filterInfo;   // 2C
};
static_assert(offsetof(HavokCollidable_404540, filterInfo) == 0x2C, "HavokCollidable_404540::filterInfo offset");

struct HavokObject_404540
{
    std::uint8_t           unk00[0x20];  // 00
    HavokCollidable_404540 collidable;   // 20
};
static_assert(offsetof(HavokObject_404540, collidable) == 0x20, "HavokObject_404540::collidable offset");

// The game's holder of a Havok body.
class bhkWorldObject_404540
{
public:
    const HavokCollidable_404540* GetCollidable() const { return referencedObject ? &referencedObject->collidable : nullptr; }

    // Returns the game's holder of the body's shape, or null.
    bhkShape* GetShape() const
    {
        const HavokCollidable_404540* const collidable = GetCollidable();
        if (collidable && collidable->shape) {
            return collidable->shape->userData;
        }
        return nullptr;
    }

    // Returns the collision filter of the body, or 0 without a body.
    std::uint32_t GetCollisionFilter() const
    {
        std::uint32_t                       filter = 0;
        const HavokCollidable_404540* const collidable = GetCollidable();
        // NOTE: original also tests the body itself, although a collidable is only there with a body.
        if (referencedObject && collidable) {
            filter = collidable->filterInfo;
        }
        return filter;
    }

    std::uint8_t        unk00[0x10];       // 00
    HavokObject_404540* referencedObject;  // 10
};

extern float       g_buoyancyMultExtremity20a93b0;
extern float       g_buoyancyMultBody20a9398;
extern const float kDefaultMultiplier1b5be28;

float GetTotalBuoyancy404540(const bhkWorldObject_404540* a_body);  // compared: 0x404540
