// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BaseFormComponent: EXE_RTTI
// TESBoundObject, GetDestructibleForm, BGSDestructibleObjectForm, GetObjectHealth, data, DestructibleObjectData, health: CRASHLOGGER_PDB(59818@2026.10.24)
// a_object: GUESS(low)
#pragma once

#include <cstdint>

struct DestructibleObjectData
{
    std::uint32_t health;  // 00
};

class TESBoundObject;

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent();
};

class BGSDestructibleObjectForm : public BaseFormComponent
{
public:
    // Health of the object's destructible data, or zero when it has none.
    static std::uint32_t GetObjectHealth(TESBoundObject* a_object);  // compared: 0x1d3460

    DestructibleObjectData* data;  // 08
};

class TESBoundObject
{
public:
    BGSDestructibleObjectForm* GetDestructibleForm();
};
