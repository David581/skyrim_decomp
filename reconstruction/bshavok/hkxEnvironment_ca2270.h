// Source exposure: mixed (the pinned image listing; the run-time type information and the member tables of the image; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations, CrashLogger PDB names, names from the 2013 symbol map and locations in the FNV, FO3 and FO4 siblings).
// Code origin: original reconstruction from the pinned image listing; CopyWords and the removal of an element follow bshavok/ContainerArray.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkxEnvironment: EXE_RTTI STANDIN; a guess for this function, which uses the array the merged constructor 0xca2220 sets up and lies between that and the destructor
// hkxEnvironment::Variable, SetVariable, Functionca28e0, CopyWords, a_name, a_value, a_to, a_from, a_numBytes, i, index, variable, kNotFound, kDone, kFailed: GUESS(low)
// name, value, variables: OBSERVED; the member names and offsets in the image's own tables
// hkReferencedObject, hkStringPtr, hkArray: from bshavok/hkReferencedObject_af3a50.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject_af3a50.h"

// Named texts, like the environment variables of a process. Declared again because hkxEnvironment_ca2220.h only names the type
// of the elements, and the texts of hkxEnvironment_ca28a0.h can be neither built nor assigned.
class hkxEnvironment : public hkReferencedObject
{
public:
    struct Variable
    {
        hkStringPtr name;   // 00
        hkStringPtr value;  // 08
    };
    static_assert(sizeof(Variable) == 0x10, "hkxEnvironment::Variable size");

    static constexpr std::int32_t kNotFound = -1;
    static constexpr std::int32_t kDone = 0;
    static constexpr std::int32_t kFailed = 1;

    std::int32_t Functionca28e0(const char* a_name);                    // merged as Ownerca28e0::Functionca28e0; gives the index of a variable or -1
    std::int32_t SetVariable(const char* a_name, const char* a_value);  // compared: 0xca2270

    hkArray<Variable> variables;  // 10
};
static_assert(offsetof(hkxEnvironment, variables) == 0x10, "hkxEnvironment::variables offset");
static_assert(sizeof(hkxEnvironment) == 0x20, "hkxEnvironment size");

// Copies whole words, first to last.
inline void CopyWords(std::uint64_t* a_to, const std::uint64_t* a_from, std::int32_t a_numBytes)
{
    for (std::int32_t i = 0; a_numBytes > 0; ++i) {
        a_to[i] = a_from[i];
        a_numBytes -= sizeof(std::uint64_t);
    }
}
