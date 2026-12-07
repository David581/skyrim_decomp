// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSLines, BSGeometry: EXE_RTTI
// type: CRASHLOGGER_PDB(59818@2026.10.24)
// unk08, unk158, unk15A, kLinesType, a_firstInput, a_secondInput, a_firstCount, a_secondCount: GUESS(low)
#pragma once

#include <cstdint>

class BSGeometry
{
public:
    BSGeometry(void* a_firstInput, void* a_secondInput);
    virtual ~BSGeometry();

    std::uint8_t unk08[0x148];
    // 150
    std::uint8_t type;
};

class BSLines : public BSGeometry
{
public:
    // The geometry type value this class writes into the base.
    static constexpr std::uint8_t kLinesType = 0xC;

    BSLines(void* a_firstInput, void* a_secondInput, std::uint32_t a_firstCount, std::uint16_t a_secondCount);  // compared: 0x1570bc0
    ~BSLines() override;

    // 158
    std::uint16_t unk158;
    // 15A
    std::uint16_t unk15A;
};
static_assert(0x160 == sizeof(BSLines), "the line geometry adds two counts to the base");
