// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations, sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf8d4e0 (reconstruction/gamebryo/nimain/BSFrustumFOVController_f8d4e0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// WeaponObject: CRASHLOGGER_PDB(59818@2026.10.24)
// NiObject, NiCloningProcess, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// CloneBase107fa10, CopyMembers, unk10, a_dest, a_cloning, a_size: GUESS(low); the direct base class is unidentified, its constructor and CopyMembers are out of line
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"

class CloneBase107fa10 : public NiObject
{
public:
    CloneBase107fa10();
    void CopyMembers(CloneBase107fa10* a_dest, NiCloningProcess& a_cloning);

    std::uint8_t unk10[0x38];  // 10
};

class WeaponObject : public CloneBase107fa10
{
public:
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    WeaponObject() : CloneBase107fa10() {}
    NiObject* CreateClone(NiCloningProcess& a_cloning) override;
};
static_assert(sizeof(WeaponObject) == 0x48, "the allocation size CreateClone requests");
