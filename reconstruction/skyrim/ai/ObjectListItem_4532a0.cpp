// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x4532a0 ObjectListItem::~ObjectListItem
// Adapted bodies: none
#include "ObjectListItem_4532a0.h"

ObjectListItem::ObjectListItem()
{
}

ObjectListItem::~ObjectListItem()
{
    handle = g_invalidHandle;
    ptr18 = nullptr;
    field20 = 0;
    field24 = 0xFFFFFFFFu;
    field28 = 0;
    field2C = g_defaultFloat;
}
