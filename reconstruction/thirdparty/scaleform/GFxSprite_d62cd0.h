// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// GFxSprite, GFxASCharacter, GFxCharacter: CRASHLOGGER_PDB(59818@2026.10.24); GFxSprite derives from GFxASCharacter
// HasMatrix3D: CRASHLOGGER_PDB(59818@2026.10.24); the base callee's name
// GFxSprite::HasMatrix3DInTree, GFxCharacter::Slot00, GFxCharacter::Slot01, GFxCharacter::IsMatrix3DSet, CharacterArray, items, size, capacity, recursive, index, count, child, gap08, unk110, unk140, children: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

class GFxCharacter
{
public:
    virtual void Slot00();
    virtual void Slot01();
    // slot 0x02
    virtual bool IsMatrix3DSet();
};

class GFxASCharacter
{
public:
    virtual ~GFxASCharacter();

    bool HasMatrix3D(bool recursive);

    std::uint8_t gap08[0x108];
};
static_assert(sizeof(GFxASCharacter) == 0x110, "the scripted character base is 0x110 bytes");

// The child list: storage, then the element count.
struct CharacterArray
{
    GFxCharacter** items;
    std::size_t    size;
    std::size_t    capacity;
};

class GFxSprite : public GFxASCharacter
{
public:
    // Whether this sprite or any direct child carries a 3D matrix.
    bool HasMatrix3DInTree();  // compared: 0xd62cd0

    std::uint8_t   unk110[0x18];
    // 128
    CharacterArray children;
    std::uint8_t   unk140[0x8];
};
static_assert(offsetof(GFxSprite, children) == 0x128, "the child list sits at 0x128");
