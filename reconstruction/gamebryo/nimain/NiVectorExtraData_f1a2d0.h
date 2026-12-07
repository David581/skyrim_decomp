// Source exposure: mixed (CrashLogger PDB names; sibling symbol names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// NiVectorExtraData, NiExtraData: EXE_RTTI
// NiVectorExtraData::NiVectorExtraData: CRASHLOGGER_PDB(59818@2026.10.24)
// m_afVector: SYMBOLS(fo4-pdb)
// unk08, a_values: GUESS(low)
#pragma once

#include <cstdint>

class NiExtraData
{
public:
    NiExtraData();
    virtual ~NiExtraData();

    std::uint8_t unk08[0x10];
};

class NiVectorExtraData : public NiExtraData
{
public:
    explicit NiVectorExtraData(const float* a_values);  // compared: 0xf1a2d0
    ~NiVectorExtraData() override;

    // 18
    float m_afVector[0x4];
};
static_assert(0x28 == sizeof(NiVectorExtraData), "the extra data ends after four floats");
