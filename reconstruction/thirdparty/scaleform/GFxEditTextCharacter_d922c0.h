// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// GFxEditTextCharacter, FindOwnedObject, ObjectInterface, GetObjectType, Slot00, Slot01, kOwnerType, objectInterface, parent, ownedObject, pad00, pad28, pad38: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class ObjectInterface
{
public:
    virtual ~ObjectInterface();
    virtual void         Slot01();
    virtual std::int32_t GetObjectType() const;  // 02
};

class GFxEditTextCharacter
{
public:
    static constexpr std::int32_t kOwnerType = 13;

    void* FindOwnedObject();  // compared: 0xd922c0

    std::uint8_t          pad00[0x20];      // 00
    ObjectInterface       objectInterface;  // 20
    std::uint8_t          pad28[0x8];       // 28
    GFxEditTextCharacter* parent;           // 30
    std::uint8_t          pad38[0x38];      // 38
    void*                 ownedObject;      // 70
};
static_assert(offsetof(GFxEditTextCharacter, ownedObject) == 0x70, "GFxEditTextCharacter::ownedObject offset");
