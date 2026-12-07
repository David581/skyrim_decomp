// Source exposure: binary-analysis (the pinned image listing and RTTI).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction; member destruction precedes the base destructor.
// Adapted bodies: none
// 0xf7c850 NiFloatsExtraDataController::~NiFloatsExtraDataController
// CI hash: 0xf7c850 ??1NiFloatsExtraDataController@@UEAA@XZ
#include "NiFloatsExtraDataController_f7c850.h"

// Releases the extra-data name before destroying the controller base.
NiFloatsExtraDataController::~NiFloatsExtraDataController()
{
}
