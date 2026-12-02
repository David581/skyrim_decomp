// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x24ecb0 GameSettingCollection::Function24ecb0
// CI hash: 0x24ecb0 ?Function24ecb0@GameSettingCollection@@QEAA_NXZ
// Adapted bodies: none
#include "GameSettingCollection_24ecb0.h"

// Returns true when the pointer stored at offset 0x110 is non-null.
bool GameSettingCollection::Function24ecb0()
{
    return unk110 != nullptr;
}
