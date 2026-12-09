// Source exposure: mixed (the pinned image listing; RTTI of the classes).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// NavMeshSearchMultipleGoals, BSNavmeshSearch: EXE_RTTI
// NavMeshSearchMultipleGoals::~NavMeshSearchMultipleGoals, BSNavmeshSearch::~BSNavmeshSearch: CRASHLOGGER_PDB(59818@2026.10.24)
// GoalArray, GoalArray::Free, ArraySizeBase, ArraySizeBase::Release, ArraySizeBase::SetEmpty, searchBytes, unk00, unk04, goals, data, capacity, size, sizeBase: GUESS(low)
// The destructor belongs to NavMeshSearchMultipleGoals (the vtable it stores); the unit keeps the task's BSNavmeshSearch name, so a rename to NavMeshSearchMultipleGoals_4f0b60 is requested.
#pragma once

#include <cstddef>
#include <cstdint>

struct ArraySizeBase
{
    void Release();
    void SetEmpty() { size = 0; }

    std::uint32_t size;
    std::uint32_t unk04;
};

struct GoalArray
{
    ~GoalArray() noexcept
    {
        if (data) {
            Free();
            sizeBase.SetEmpty();
        } else {
            sizeBase.Release();
        }
    }

    void Free();

    std::uint64_t unk00;
    void*         data;      // 08
    std::uint32_t capacity;  // 10
    std::uint32_t unk14;
    ArraySizeBase sizeBase;  // 18
};
static_assert(sizeof(GoalArray) == 0x20, "GoalArray size");

class BSNavmeshSearch
{
public:
    BSNavmeshSearch();
    virtual ~BSNavmeshSearch();

    std::uint8_t searchBytes[0x1A8];
};
static_assert(sizeof(BSNavmeshSearch) == 0x1B0, "BSNavmeshSearch size");

class NavMeshSearchMultipleGoals : public BSNavmeshSearch
{
public:
    NavMeshSearchMultipleGoals();
    ~NavMeshSearchMultipleGoals() override;

    GoalArray goals;  // 1B0
};
static_assert(offsetof(NavMeshSearchMultipleGoals, goals) == 0x1B0, "goals offset");
