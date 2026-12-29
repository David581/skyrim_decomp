// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Function12c3b90, FixedVector_12c3b90, Items_12c3b90, items, count, localItems, kLocalCount, a_vector, a_item, a_value, a_capacity: GUESS(low)
// LogMuted_12c3b90, FileLogEnabled_12c3b90, FileLogLevel_12c3b90, WriteFileLog_12c3b90, ConsoleLogEnabled_12c3b90, WriteConsoleLog_12c3b90, g_logChannel_12c3b90, g_format_12c3b90, g_message_12c3b90: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>
#include <vector>

#include "Element13f49d0.h"

using Items_12c3b90 = std::vector<Element13f49d0, GrowthAllocator<Element13f49d0>>;

template <>
void Items_12c3b90::push_back(Element13f49d0&& a_value);  // callee at 0x1274be0
template <>
void Items_12c3b90::_Reallocate_exactly(const std::size_t a_capacity);  // callee at 0x1273970

extern std::int32_t g_logChannel_12c3b90;  // 0x20d5024
extern const char   g_format_12c3b90[];    // 0x1acf9f0
extern const char   g_message_12c3b90[];   // 0x1acf9a0

bool         LogMuted_12c3b90(std::int32_t a_channel, std::int32_t a_level);                  // callee at 0x128c360
bool         FileLogEnabled_12c3b90();                                                        // callee at 0x128c380
std::int32_t FileLogLevel_12c3b90(std::int32_t a_channel);                                    // callee at 0x128c340
void         WriteFileLog_12c3b90(std::int32_t a_level, const char* a_format, const char* a_message);  // callee at 0x12586a0
bool         ConsoleLogEnabled_12c3b90(std::int32_t a_level, std::int32_t a_channel);         // callee at 0x128c1a0
void         WriteConsoleLog_12c3b90(std::int32_t a_level, const char* a_format, const char* a_message);  // callee at 0x12586e0

// Keeps up to four items in itself; past that, every item moves into the growing vector.
struct FixedVector_12c3b90
{
    static constexpr std::size_t kLocalCount = 4;

    Items_12c3b90  items;                    // 00
    std::size_t    count;                    // 18
    Element13f49d0 localItems[kLocalCount];  // 20
};
static_assert(sizeof(FixedVector_12c3b90) == 0x1A0, "FixedVector_12c3b90 size");

void Function12c3b90(FixedVector_12c3b90& a_vector, Element13f49d0&& a_item);  // compared: 0x12c3b90
