// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// Character, Character::dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// IMovementControllerRegisterInterface: CRASHLOGGER_PDB(59818@2026.10.24)
// CharacterPrimaryBase, unk08, IMovementControllerRegisterInterface::unk08: GUESS(low)
#pragma once

#include <cstdint>

class CharacterPrimaryBase
{
public:
    virtual ~CharacterPrimaryBase();  // 00
    std::uint64_t unk08[0x17];        // 08, pads the base to 0xC0
};
static_assert(sizeof(CharacterPrimaryBase) == 0xC0, "CharacterPrimaryBase size");

class IMovementControllerRegisterInterface
{
public:
    virtual ~IMovementControllerRegisterInterface();  // 00
    std::uint64_t unk08;                              // 08
};

class Character : public CharacterPrimaryBase, public IMovementControllerRegisterInterface
{
public:
    Character();
    ~Character() override;  // secondary-base entry at 0xC0; body is Character's destructor
};
