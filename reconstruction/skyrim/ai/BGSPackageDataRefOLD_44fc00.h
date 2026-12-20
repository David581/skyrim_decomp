// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSPackageDataRefOLD::ctor: CRASHLOGGER_PDB(59818@2026.10.24); the target allocates the object, so it is declared as a creator
// BGSPackageDataRefOLD, PackageDataBase0, PackageDataBase1, target, flags: GUESS(low)
#pragma once

#include "../../bscore/MemoryManager.h"

#include <cstddef>
#include <cstdint>

class PackageDataBase0
{
public:
    virtual ~PackageDataBase0();
};

class PackageDataBase1
{
public:
    PackageDataBase1()
        : target(nullptr)
        , flags(0)
    {
    }
    virtual ~PackageDataBase1();

    void* target;         // 08
    std::uint32_t flags;  // 10
};

class BGSPackageDataRefOLD : public PackageDataBase0, public PackageDataBase1
{
public:
    // The engine heap. The specification is throw() because the target tests the result before it constructs.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    BGSPackageDataRefOLD() {}

    PackageDataBase1* ctor();  // compared: 0x44fc00
};
static_assert(sizeof(BGSPackageDataRefOLD) == 0x20, "the allocation size the creator requests");
