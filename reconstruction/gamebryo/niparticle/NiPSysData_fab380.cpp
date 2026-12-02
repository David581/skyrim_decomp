// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0xfab380 NiPSysData::Functionfab380
// CI hash: 0xfab380 ?Functionfab380@NiPSysData@@QEAAXPEAX@Z
// Adapted bodies: none
#include "NiPSysData_fab380.h"

// Swaps the pointer stored at offset 98: releases the previous value through
// Unlockeaca30, then stores the new one. Owner kept as the file's class: the community
// name hint and its bool prototype do not fit this body (no result is returned), and no
// other owner is claimed.
void NiPSysData::Functionfab380(void* a_value)
{
    Unlockeaca30::Functioneaca30(ptr98);
    ptr98 = a_value;
}
