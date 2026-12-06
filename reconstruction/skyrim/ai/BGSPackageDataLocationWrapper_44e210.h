// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling symbol names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSPackageDataLocationWrapper: CRASHLOGGER_PDB(59818@2026.10.24)
// IPackageData, IAIWorldLocation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IAIWorldLocationHandle: EXE_RTTI
// pLocation: SYMBOLS(fo4-pdb)
// ReleaseAIWorldLocation: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class IAIWorldLocation;

void ReleaseAIWorldLocation(IAIWorldLocation* a_location);

class IAIWorldLocationHandle
{
public:
    virtual ~IAIWorldLocationHandle() {}  // 00
};

class IPackageData
{
public:
    virtual ~IPackageData() {}  // 00
};

class BGSPackageDataLocationWrapper : public IAIWorldLocationHandle, public IPackageData
{
public:
    BGSPackageDataLocationWrapper(IAIWorldLocation* a_location);
    ~BGSPackageDataLocationWrapper() override;

    IAIWorldLocation* pLocation;  // 10
};
static_assert(offsetof(BGSPackageDataLocationWrapper, pLocation) == 0x10, "BGSPackageDataLocationWrapper::pLocation position");
