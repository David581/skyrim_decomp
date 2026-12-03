// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1572180 UnitTest_BSStreamParserData::dtor_deleting
// CI hash: 0x1572180 ??_GUnitTest_BSStreamParserData@@UEAAPEAXI@Z
// Adapted bodies: none
#include "UnitTest_BSStreamParserData_1572180.h"

UnitTest_BSStreamParserData::~UnitTest_BSStreamParserData()
{
    delete owned;
    owned = nullptr;
}
