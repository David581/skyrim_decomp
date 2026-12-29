// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x12c3b90 Function12c3b90
// Adapted bodies: none
#include "FreeFunction_12c3b90.h"

#include <utility>

// Adds an item at the end of the fixed vector.
void Function12c3b90(FixedVector_12c3b90& a_vector, Element13f49d0&& a_item)
{
    if (!a_vector.items.empty()) {
        a_vector.items.push_back(std::move(a_item));
        a_vector.count = a_vector.items.size();
    } else {
        const std::size_t needed = a_vector.count + 1;
        if (needed > FixedVector_12c3b90::kLocalCount) {
            if (!LogMuted_12c3b90(g_logChannel_12c3b90, 3)) {
                if (FileLogEnabled_12c3b90() && FileLogLevel_12c3b90(g_logChannel_12c3b90) <= 3) {
                    WriteFileLog_12c3b90(3, g_format_12c3b90, g_message_12c3b90);
                }
                if (ConsoleLogEnabled_12c3b90(3, g_logChannel_12c3b90)) {
                    WriteConsoleLog_12c3b90(3, g_format_12c3b90, g_message_12c3b90);
                }
            }
            a_vector.items.reserve(needed);
            for (std::size_t index = 0; index < a_vector.count; ++index) {
                a_vector.items.emplace_back(std::move(a_vector.localItems[index]));
            }
            a_vector.items.push_back(std::move(a_item));
            a_vector.count = a_vector.items.size();
        } else {
            ::new (static_cast<void*>(&a_vector.localItems[needed - 1])) Element13f49d0(std::move(a_item));
            ++a_vector.count;
        }
    }
}
