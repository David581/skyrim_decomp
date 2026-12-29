// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb34f20 AgentTable_b34f20::Register
// CI hash: 0xb34f20 ?Register@AgentTable_b34f20@@QEAAHAEBUCallbacks@1@HH@Z
#include "AgentTable_b34f20.h"

// Install a collision handler and, if necessary, another entry with reversed shapes.
int AgentTable_b34f20::Register(const Callbacks& agent, int first, int second)
{
    hasAgents = true;
    Entry entry;
    entry.callbacks = agent;
    entry.ordering = 0;
    if (first != second && !agent.symmetric) {
        entry.ordering = 2;
        registrations[count] = entry;
        Update(normal, count, second, first, second, first, regularCallback, 0);
        if (entry.callbacks.supportsPredictive) {
            Update(predictive, count, second, first, second, first, predictiveCallback, 0);
        }
        ++count;
        entry.ordering = 1;
    }
    int index;
    if (!agent.reusePrevious) {
        index = count++;
        registrations[index] = entry;
    } else {
        index = count - 1;
    }
    Update(normal, index, first, second, first, second, regularCallback, 0);
    if (entry.callbacks.supportsPredictive) {
        Update(predictive, index, first, second, first, second, predictiveCallback, 0);
    }
    return index;
}
