// Source exposure: binary-analysis (the pinned image listing)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// NiNode: EXE_RTTI
// Functionef4930, Functionef5350, FindQuery, FindResult, NiAVObject, name, result, index, object, a_term, a_out: GUESS(low)
#pragma once

#include <cstdint>

class NiAVObject;

struct FindQuery
{
    const void* name;    // 00
    NiAVObject* result;  // 08
    std::int32_t index;  // 10
};

struct FindResult
{
    NiAVObject*  object;  // 00
    std::int32_t index;   // 08
};

class NiNode
{
public:
    bool Functionef4930(const void* a_term, FindResult* a_out);
    void Functionef5350(FindQuery* a_query);
};
