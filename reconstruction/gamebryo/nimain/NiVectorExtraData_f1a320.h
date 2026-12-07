// Source exposure: mixed (CrashLogger PDB names; sibling symbol names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiVectorExtraData, NiExtraData: EXE_RTTI
// NiVectorExtraData::NiVectorExtraData: CRASHLOGGER_PDB(59818@2026.10.24)
// m_afVector: SYMBOLS(fo4-pdb)
// NiPoint3, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk08, a_point: GUESS(low)
#pragma once

#include <cstdint>

struct NiPoint3
{
    float x;
    float y;
    float z;
};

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
    // Stores the point with a zero fourth component.
    explicit NiVectorExtraData(const NiPoint3& a_point);  // compared: 0xf1a320
    ~NiVectorExtraData() override;

    // 18
    float m_afVector[0x4];
};
static_assert(0x28 == sizeof(NiVectorExtraData), "the extra data ends after four floats");
