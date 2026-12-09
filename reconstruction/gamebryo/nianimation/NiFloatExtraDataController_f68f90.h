// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations, sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf8d4e0 (reconstruction/gamebryo/nimain/BSFrustumFOVController_f8d4e0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiFloatExtraDataController: CRASHLOGGER_PDB(59818@2026.10.24)
// NiObject, NiCloningProcess, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// CloneBasef68f90, CopyMembers, unk10, a_dest, a_cloning, a_size: GUESS(low); the direct base class is unidentified, its constructor and CopyMembers are out of line
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"

class CloneBasef68f90 : public NiObject
{
public:
    CloneBasef68f90();
    void CopyMembers(CloneBasef68f90* a_dest, NiCloningProcess& a_cloning);

    std::uint8_t unk10[0x50];  // 10
};

class NiFloatExtraDataController : public CloneBasef68f90
{
public:
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    NiFloatExtraDataController() : CloneBasef68f90() {}
    NiObject* CreateClone(NiCloningProcess& a_cloning) override;
};
static_assert(sizeof(NiFloatExtraDataController) == 0x60, "the allocation size CreateClone requests");
