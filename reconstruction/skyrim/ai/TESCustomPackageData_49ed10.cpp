// Source exposure: mixed (Fallout 4 sibling decompilation; community declarations; the pinned image listing).
// Code origin: the body is adapted from the Fallout 4 decompilation; layout, offsets and callees come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x49ed10 TESCustomPackageData::TESCustomPackageData
// CI hash: 0x49ed10 ??0TESCustomPackageData@@QEAA@PEAVTESFile@@UPACK_CUSTOM_DATA@@@Z
// Adapted bodies: TESCustomPackageData::TESCustomPackageData, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140710000_f_o2.cpp (CC0-1.0)
#include "TESCustomPackageData_49ed10.h"

#include "bscore/AutoMemContext.h"

namespace
{
    // guess: the memory context that the data of packages is booked under
    constexpr std::uint32_t kPackageMemoryContext = 0x73;
}

// Reads the data of a custom package from a game file. A package without a template holds the procedure tree
// and the parameter names itself; the others take them from the template once the forms are linked.
TESCustomPackageData::TESCustomPackageData(TESFile* a_file, PACK_CUSTOM_DATA a_customData)
    : procedureTree(nullptr)
    , templateParent(nullptr)
{
    const AutoMemContext context(kPackageMemoryContext);
    version = a_customData.version;
    data.Load(a_file, a_customData.packageDataCount);
    templateParent = reinterpret_cast<TESPackage*>(static_cast<std::uintptr_t>(a_customData.templateParentFormID));
    if (a_customData.templateParentFormID == 0) {
        procedureTree = LoadProcedureTree_48a1f0(a_file);
        nameMap = new BGSPackageDataNameMap;
        nameMap->Load(a_file);
    }
}
