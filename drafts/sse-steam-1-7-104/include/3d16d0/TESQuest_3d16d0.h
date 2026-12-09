// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// TESQuest: EXE_RTTI
// TESQuest::Function3d16d0, QuestObject, QuestObject::Function3a76b0, ObjectRegistry, ObjectRegistry::pendingCount, g_registry219e5c0, objects, QuestObjectArray, begin, end, data, capacity, size, unk00, unk158, unk164, flagB0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class QuestObject
{
public:
    void Function3a76b0();

    std::uint8_t unk00[0xB0];
    std::uint8_t flagB0;  // B0
};

struct ObjectRegistry
{
    std::uint8_t  unk00[0x160];
    std::uint32_t pendingCount;  // 160
};
static_assert(offsetof(ObjectRegistry, pendingCount) == 0x160, "pendingCount offset");

extern ObjectRegistry* g_registry219e5c0;

struct QuestObjectArray
{
    QuestObject** begin() const { return this->data; }
    QuestObject** end() const { return data + size; }

    QuestObject** data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t pad0C;     // 0C
    std::uint32_t size;      // 10
    std::uint32_t pad14;     // 14
};

class TESQuest
{
public:
    void Function3d16d0();

    std::uint8_t     unk00[0x208];
    QuestObjectArray objects;  // 208
};
static_assert(offsetof(TESQuest, objects) == 0x208, "objects offset");
