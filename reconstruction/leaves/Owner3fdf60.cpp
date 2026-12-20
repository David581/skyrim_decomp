// Source exposure: binary-analysis (pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction. Stamped as a twin of matched 0x3fdd50 (leaves/StateQueries): source copied, names replaced by placeholders.
// Adapted bodies: none
// 0x3fdf60 Owner3fdf60::Function3fdf60
// CI hash: 0x3fdf60 ?Function3fdf60@Owner3fdf60@@SAIPEBUAssignmentLink@StateQueryData@@@Z
#include "Owner3fdf60.h"
#include <cstring>

// Use the entry value in place of the missing index.
unsigned Owner3fdf60::Function3fdf60(const StateQueryData::AssignmentLink* link)
{
    auto entry = link->entry;
    if (entry) {
        return entry->index != -1 ? entry->index : entry->value;
    }
    return 0;
}
