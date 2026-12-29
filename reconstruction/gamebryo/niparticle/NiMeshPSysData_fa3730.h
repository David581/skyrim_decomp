// Source exposure: mixed (the pinned image listing and its run-time type information; the public Fallout 4 sibling decompilation; community headers, CrashLogger PDB names and layouts, sibling code and a sibling symbol file through NiMeshPSysData_fa3d20.h).
// Code origin: the body is adapted from the cited sibling; declarations as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c60000_6_f4.cpp:681
// NiMeshPSysData_fa3730: EXE_RTTI STANDIN; the class NiMeshPSysData, declared again because the merged declaration leaves out this override
// NiMeshPSysData::SetActiveVertexCount, NiObjectGarbage, Add: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#pragma once

#include <cstdint>

#include "gamebryo/niparticle/NiMeshPSysData_fa3d20.h"

// Keeps removed objects for a while, so that their last reference is not dropped at once.
class NiObjectGarbage
{
public:
    static bool Add(const NiPointer<NiRefObject>& a_object);  // callee at 0xeec430
};

class NiMeshPSysData_fa3730 : public NiMeshPSysData
{
public:
    void SetActiveVertexCount(std::uint16_t a_count) override;  // 25, compared: 0xfa3730
};
