// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x6c6860 Character::Function6c6860
// CI hash: 0x6c6860 ?Function6c6860@Character@@QEAAXXZ
// Adapted bodies: none
#include "PlayerCharacter_6c6860.h"

static bool HasFlagBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

// Owner is Character, not PlayerCharacter: both calls are Character methods and the
// function takes a Character as this. Refreshes the cached values, then calls
// UpdateMovementSpeed unless bit 1 of the save-load flags is set.
void Character::Function6c6860()
{
    UpdateCachedValueData_1405ED420();
    if (!HasFlagBit(gSaveLoadGame->flags, 1)) {
        return UpdateMovementSpeed();
    }
}
