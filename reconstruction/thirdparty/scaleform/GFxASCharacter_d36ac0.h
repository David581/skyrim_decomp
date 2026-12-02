// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// GFxASCharacter, GFxASCharacter::Functiond36ac0, GFxASCharacter::ApplyState, GFxASCharacter::unk20, GFxASCharacter::unk24, GFxASCharacter::targetObject, GASObjectInterface, GASObjectInterface::ToASCharacter, TargetObject, TargetObject::objectInterface: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class GFxASCharacter;

class GASObjectInterface
{
public:
    GFxASCharacter* ToASCharacter();
};

class TargetObject
{
public:
    std::uint8_t unk00[0x98];  // 00
    GASObjectInterface objectInterface;  // 98
};
static_assert(offsetof(TargetObject, objectInterface) == 0x98, "TargetObject::objectInterface offset");

class GFxASCharacter
{
public:
    void ApplyState(std::uint32_t a_id, const std::uint32_t* a_value);
    void Functiond36ac0();

    std::uint8_t unk00[0x20];  // 00
    std::uint32_t unk20;  // 20
    std::uint32_t unk24;  // 24
    std::uint64_t unk28;  // 28
    TargetObject* targetObject;  // 30
};
static_assert(offsetof(GFxASCharacter, unk20) == 0x20, "GFxASCharacter::unk20 offset");
static_assert(offsetof(GFxASCharacter, unk24) == 0x24, "GFxASCharacter::unk24 offset");
static_assert(offsetof(GFxASCharacter, targetObject) == 0x30, "GFxASCharacter::targetObject offset");
