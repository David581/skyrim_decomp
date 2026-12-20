// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the class sits in an unnamed namespace in the image; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0xed7da0 BSResource::DefaultLocationData::`scalar deleting destructor'
// CI hash: 0xed7da0 ??_GDefaultLocationData@BSResource@@UEAAPEAXI@Z
#include "DefaultLocationData_ed7da0.h"

BSResource::DefaultLocationData::~DefaultLocationData()
{
    delete unk10;
    delete unk18;
    delete unk20;
    g_instance331c370 = nullptr;
}
