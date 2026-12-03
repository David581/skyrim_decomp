// Source exposure: mixed (pinned image listing; CrashLogger PDB names; CommonLibSSE-NG declarations).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSPackageDataLocationWrapper, BGSPackageDataLocationWrapper::BGSPackageDataLocationWrapper: CRASHLOGGER_PDB(59818@2026.10.24)
// IPackageData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IAIWorldLocation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// pLocation: SYMBOLS(fo4-pdb)
#pragma once

#include <cstddef>
#include <cstdint>

class IAIWorldLocation;

class IPackageData
{
public:
    virtual ~IPackageData() = default;  // 00
};

// IAIWorldLocationHolder: GUESS(low); second base with its own vtable at offset 0x08
class IAIWorldLocationHolder
{
public:
    virtual ~IAIWorldLocationHolder() = default;  // 00
};

class BGSPackageDataLocationWrapper : public IPackageData, public IAIWorldLocationHolder
{
public:
    BGSPackageDataLocationWrapper(IAIWorldLocation* a_location);

    IAIWorldLocation* pLocation; // 10
};
static_assert(offsetof(BGSPackageDataLocationWrapper, pLocation) == 0x10, "BGSPackageDataLocationWrapper::pLocation offset");
