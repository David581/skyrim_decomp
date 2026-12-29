// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations and CrashLogger PDB names through the included header and the merged hkbStateMachine_af4a30.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none.
// hkbStateMachine, StateInfo, states, wildcardTransitions, stateIDToIndexMap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; as in the merged hkbStateMachine_af4a30.h, declared again because that header keeps the map constant and has no way to remove an element of the array
// removeState, detachState, index, IndexMap_af4520, findKey, removeAt, insert, StateArray, copyWords, a_to, a_from, a_numBytes, offset, a_index, a_key, a_place, a_value, a_allocator, _data, _size, _capacityAndFlags, unk00, unk10, kNoState: GUESS(low)
// findStateIndex, a_id, idValue: GUESS(low); as in the merged hkbStateMachine_af4a30.h
// hkReferencedObject, hkContainerHeapAllocator, hkMemoryAllocator: from the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject_af3a50.h"

// A hash map from the ids of states to their places.
class IndexMap_af4520
{
public:
    std::uint64_t findKey(std::uint64_t a_key) const;                                                  // callee at 0xaa6700
    void          removeAt(std::uint64_t a_place);                                                     // callee at 0xaa6bf0
    void          insert(hkMemoryAllocator& a_allocator, std::uint64_t a_key, std::uint64_t a_value);  // callee at 0xaa6a60
};

class hkbStateMachine
{
public:
    // One state of the machine.
    class StateInfo : public hkReferencedObject
    {
    public:
        std::uint64_t unk10[11];  // 10
        std::int32_t  idValue;    // 68
    };

    // The states. Their order may change when one is removed.
    struct StateArray
    {
        // Moves the last state into the place that becomes free.
        void removeAt(int a_index)
        {
            --_size;
            if (_size != a_index) {
                copyWords<StateInfo*>(_data + a_index, _data + _size, sizeof(StateInfo*));
            }
        }
        // Copies plain data word by word, as the array of the merged hkbStateMachine_af82d0.h does.
        template <class T>
        static void copyWords(T* a_to, const T* a_from, int a_numBytes)
        {
            for (int i = 0, offset = 0; offset < a_numBytes; ++i, offset += static_cast<int>(sizeof(T))) {
                a_to[i] = a_from[i];
            }
        }

        StateInfo**  _data;              // 00
        std::int32_t _size;              // 08
        std::int32_t _capacityAndFlags;  // 0C
    };

    void removeState(std::int32_t a_id);  // compared: 0xaf4520

    std::int32_t findStateIndex(std::int32_t a_id);  // callee at 0xaf4a30
    void         detachState(std::int32_t a_id);     // callee at 0xaf7d10

    std::uint8_t     unk00[0x90];          // 00
    StateArray       states;               // 90
    void*            wildcardTransitions;  // A0
    IndexMap_af4520* stateIDToIndexMap;    // A8
};
static_assert(offsetof(hkbStateMachine::StateInfo, idValue) == 0x68, "StateInfo::idValue offset");
static_assert(offsetof(hkbStateMachine, stateIDToIndexMap) == 0xA8, "hkbStateMachine::stateIDToIndexMap offset");
