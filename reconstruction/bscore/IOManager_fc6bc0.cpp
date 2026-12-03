// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xfc6bc0 IOManager::Functionfc6bc0
// CI hash: 0xfc6bc0 ?Functionfc6bc0@IOManager@@QEAAXPEAUIOManagerSlot@@H@Z
// Adapted bodies: none
#include "IOManager_fc6bc0.h"

// Forwards a_slot and a key to Functionfc3390. The key is the slot's packed word with
// bit 0 and bits 16 to 23 cleared, plus a_index (sign-extended) shifted left by 16 bits.
void IOManager::Functionfc6bc0(IOManagerSlot* a_slot, std::int32_t a_index)
{
    std::uint64_t key = a_slot->packed10 & static_cast<std::uint64_t>(-0x00FF0001LL);
    Functionfc3390(a_slot, static_cast<std::int64_t>(a_index) * 0x10000 + key);
}
