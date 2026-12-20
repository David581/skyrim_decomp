// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// ObjectListItem: EXE_RTTI
// ObjectListItem::~ObjectListItem: CRASHLOGGER_PDB(59818@2026.10.24)
// ListItemBaseA, ListItemBaseB, g_invalidHandle, g_defaultFloat, handle, pad14, ptr18, field20, field24, field28, field2C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern std::uint32_t g_invalidHandle;
extern float g_defaultFloat;

class ListItemBaseA
{
public:
    virtual ~ListItemBaseA() {}
};

class ListItemBaseB
{
public:
    virtual ~ListItemBaseB() {}
};

class ObjectListItem : public ListItemBaseA, public ListItemBaseB
{
public:
    ObjectListItem();
    ~ObjectListItem() override;  // compared: 0x4532a0

    std::uint32_t handle;
    std::uint32_t pad14;
    void* ptr18;
    std::uint32_t field20;
    std::uint32_t field24;
    std::uint32_t field28;
    float field2C;
};
static_assert(sizeof(ObjectListItem) == 0x30, "ObjectListItem size");
