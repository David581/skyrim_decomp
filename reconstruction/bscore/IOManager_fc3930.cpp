// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xfc3930 IOManager::Functionfc3930
// CI hash: 0xfc3930 ?Functionfc3930@IOManager@@QEBAII@Z
// Adapted bodies: none
#include "IOManager_fc3930.h"

// Returns the 32-bit field at offset 0x40 of the entry at a_index.
std::uint32_t IOManager::Functionfc3930(std::uint32_t a_index) const {
    return entries[a_index]->value;
}
