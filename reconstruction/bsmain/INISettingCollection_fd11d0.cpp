// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xfd11d0 INISettingCollection::Functionfd11d0
// CI hash: 0xfd11d0 ?Functionfd11d0@INISettingCollection@@QEAA_NXZ
// Adapted bodies: none
#include "INISettingCollection_fd11d0.h"

// Clears the trailing 8-byte field of the collection and reports success.
bool INISettingCollection::Functionfd11d0()
{
    unk110 = 0;
    return true;
}
