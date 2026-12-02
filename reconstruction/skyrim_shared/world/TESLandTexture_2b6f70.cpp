// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x2b6f70 TESLandTexture::Function2b6f70
// CI hash: 0x2b6f70 ?Function2b6f70@TESLandTexture@@QEAAXPEAX0@Z
// Adapted bodies: none
#include "TESLandTexture_2b6f70.h"

// Passes this land texture's texture set to ApplyTextureSet with the flag set; does nothing when there is no texture set.
void TESLandTexture::Function2b6f70(void* a_arg2, void* a_arg3)
{
    if (TextureSet_20 == nullptr) {
        return;
    }
    return ApplyTextureSet(TextureSet_20, a_arg2, a_arg3, true);
}
