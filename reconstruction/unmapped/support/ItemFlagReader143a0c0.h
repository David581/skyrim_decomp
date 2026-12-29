// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through JsonFieldReader_1447b10.h).
// Code origin: original reconstruction from the pinned image listing; the report of an error follows the merged unit unmapped/support/JsonFieldReader_1447b10.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the logging macro, in the .cpp, from JSON_LOG_ERROR of reconstruction/unmapped/support/JsonFieldReader_1447b10.cpp (this repository, CC0-1.0).
// ItemFlagReader143a0c0, ReadItemState, reader, error, message: GUESS(low) STANDIN; the class is not identified
// ItemState143a0c0, kNotYetValid, kValid, kExpired: GUESS(low); the names follow what the callers pass as the two fields
// OptionalItemState143a0c0, value, hasValue: GUESS(low) STANDIN; the merged OptionalInt_14776f0 has the same layout for a plain number
// a_value, a_notYetValidName, a_expiredName, Text_1b17070: GUESS(low)
// JsonFieldReader, FixedBuffer13a06d0: declared and labelled in the included header
#pragma once

#include <cstddef>
#include <cstdint>

#include "JsonFieldReader_1447b10.h"

extern "C" const char Text_1b17070[];  // two fields contradict each other, with the names of both

// Whether an item can be used at this time.
enum ItemState143a0c0 : std::int32_t
{
    kNotYetValid = 1,
    kValid = 2,
    kExpired = 3
};

// A state that may be missing, and whether it is there.
struct OptionalItemState143a0c0
{
    // Starts without a state.
    OptionalItemState143a0c0() :
        hasValue(false)
    {
    }

    // Holds a_value.
    OptionalItemState143a0c0(ItemState143a0c0 a_value) :
        hasValue(true)
    {
        value = a_value;
    }

    ItemState143a0c0 value;     // 00
    bool             hasValue;  // 04
};
static_assert(offsetof(OptionalItemState143a0c0, hasValue) == 0x04, "OptionalItemState143a0c0::hasValue offset");
static_assert(sizeof(OptionalItemState143a0c0) == 0x08, "OptionalItemState143a0c0 size");

// Turns the two flags of an item in a response into one state.
class ItemFlagReader143a0c0
{
public:
    OptionalItemState143a0c0 ReadItemState(const char* a_notYetValidName, const char* a_expiredName);  // compared: 0x143a0c0

    JsonFieldReader     reader;   // 00
    std::uint64_t*      error;    // 20
    FixedBuffer13a06d0* message;  // 28
};
static_assert(offsetof(ItemFlagReader143a0c0, error) == 0x20, "ItemFlagReader143a0c0::error offset");
static_assert(offsetof(ItemFlagReader143a0c0, message) == 0x28, "ItemFlagReader143a0c0::message offset");
static_assert(sizeof(ItemFlagReader143a0c0) == 0x30, "ItemFlagReader143a0c0 size");
