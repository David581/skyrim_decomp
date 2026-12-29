// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations and CrashLogger PDB names through the included header and the merged hkbStateMachine_af4a30.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-root-includes.json
// 0xaf4520 hkbStateMachine::removeState
// CI hash: 0xaf4520 ?removeState@hkbStateMachine@@QEAAXH@Z
// Adapted bodies: none.
#include "hkbStateMachine_af4520.h"

constexpr std::int32_t kNoState = -1;

// Takes the state with this id out of the machine; does nothing when there is none.
void hkbStateMachine::removeState(std::int32_t a_id)
{
    const int index = findStateIndex(a_id);
    if (index != kNoState) {
        detachState(a_id);
        states._data[index]->removeReference();
        states.removeAt(index);
        // NOTE: original asks whether the id is zero, not whether there is a map.
        if (a_id) {
            stateIDToIndexMap->removeAt(stateIDToIndexMap->findKey(a_id));
        }
        // The state that took the free place has a new index.
        if (index < states._size) {
            stateIDToIndexMap->insert(hkContainerHeapAllocator::getAllocator(), states._data[index]->idValue, index);
        }
    }
}
