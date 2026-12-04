// Source exposure: mixed (the pinned image listing; names from CrashLogger output and RTTI).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ExtraTresPassPackage, BSExtraData: EXE_RTTI
// ExtraTresPassPackage::~ExtraTresPassPackage, ExtraTresPassPackage::pack, ExtraTresPassPackage::unk18, TrespassPackage: CRASHLOGGER_PDB(59818@2026.10.24)
// BSExtraData::nextExtra, TrespassPackage::Function497370: GUESS(low)
#pragma once

#include <cstdint>

class TrespassPackage
{
public:
    virtual ~TrespassPackage();

    void Function497370(bool a_flag);
};

class BSExtraData
{
public:
    virtual ~BSExtraData() {}

    BSExtraData* nextExtra;  // 08
};

class ExtraTresPassPackage : public BSExtraData
{
public:
    ~ExtraTresPassPackage() override;

    TrespassPackage* pack;  // 10
    std::uint64_t    unk18;  // 18
};
static_assert(sizeof(ExtraTresPassPackage) == 0x20, "extra data record size");
