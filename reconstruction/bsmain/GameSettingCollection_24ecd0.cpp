// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x24ecd0 GameSettingCollection::Function24ecd0
// CI hash: 0x24ecd0 ?Function24ecd0@GameSettingCollection@@QEAA_NXZ
// Adapted bodies: none
#include "GameSettingCollection_24ecd0.h"

// Clears the pointer at 0x110 and returns true. The listing shows no callee, vtable or
// PDB evidence for another owner, so the file's class is kept.
bool GameSettingCollection::Function24ecd0()
{
    unk110 = nullptr;
    return true;
}
