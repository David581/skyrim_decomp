// Source exposure: binary-analysis (the pinned image listing)
// Code origin: original reconstruction from the pinned image listing
// 0x624d30 BGSSaveLoadManager::Function624d30
// CI hash: 0x624d30 ?Function624d30@BGSSaveLoadManager@@QEAAIXZ
// Adapted bodies: none
#include "BGSSaveLoadManager_624d30.h"

// Looks up the entry for the current character ID and returns its 32-bit field at offset 0x08.
std::uint32_t BGSSaveLoadManager::Function624d30() {
    return LookupEntry(&currentCharacterID)->value;
}
