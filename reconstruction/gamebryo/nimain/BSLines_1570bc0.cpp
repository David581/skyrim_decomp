// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1570bc0 BSLines::BSLines
// Adapted bodies: none
#include "BSLines_1570bc0.h"

BSLines::BSLines(void* a_firstInput, void* a_secondInput, std::uint32_t a_firstCount, std::uint16_t a_secondCount) :
    BSGeometry(a_firstInput, a_secondInput),
    unk158(a_secondCount),
    unk15A(static_cast<std::uint16_t>(a_firstCount))
{
    type = kLinesType;
}
