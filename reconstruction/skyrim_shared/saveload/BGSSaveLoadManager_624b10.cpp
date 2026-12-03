// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x624b10 BGSSaveLoadManager::Function624b10
// CI hash: 0x624b10 ?Function624b10@BGSSaveLoadManager@@QEAAXHH@Z
// Adapted bodies: none
#include "BGSSaveLoadManager_624b10.h"

// Passes a key made of a_id and a zero second field to the table at offset 0x70.
// Does nothing when a_id is zero.
void BGSSaveLoadManager::Function624b10(std::int32_t a_id, std::int32_t)
{
    if (a_id != 0) {
        SaveLoadKey key{ a_id, 0 };
        unk70.Insert(&key);
    }
}
