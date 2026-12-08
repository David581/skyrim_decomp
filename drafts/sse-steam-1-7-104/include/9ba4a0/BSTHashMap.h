// Source exposure: mixed (local observations, names from the 2013 linker map).
// Code origin: original reconstruction with the labelled declarations below.
// Adapted bodies: none.
// SPDX-License-Identifier: CC0-1.0
// BSTHashMap, BSTScatterTableBase, Remove, NoOpPreviousValueFunctor, HandlePromoteFunctor: SYMBOLS(tesv-2013-map)
// BSTHashMap::unk00, table, GenerateHandleCRC: GUESS(low)
// local and parameter names: GUESS(low)
#pragma once

#include "IObjectHandlePolicy.h"

void GenerateHandleCRC(std::uint32_t& result, VMHandle value);

template <class Value>
struct NoOpPreviousValueFunctor
{
    void operator()(const Value& value) const;
};

template <class Key, class Value>
class BSTScatterTableBase;

template <class Key, class Value>
class BSTHashMap
{
public:
    bool Remove(const Key& key);

    std::uint64_t unk00;          // 00
    BSTScatterTableBase<Key, Value> table; // 08
};

namespace SkyrimScript
{
    struct HandlePromoteFunctor
    {
        bool operator()(VMHandle handle, bool promote) const;
    };
}
