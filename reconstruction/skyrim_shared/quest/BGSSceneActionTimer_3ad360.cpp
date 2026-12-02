// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x3ad360 BGSSceneActionTimer::~BGSSceneActionTimer
// CI hash: 0x3ad360 ??1BGSSceneActionTimer@@UEAA@XZ
// Adapted bodies: none
#include "BGSSceneActionTimer_3ad360.h"

// Unlinks this object via Function2feb00 and destroys its base subobject.
BGSSceneActionTimer::~BGSSceneActionTimer()
{
    Function2feb00(this);
}
