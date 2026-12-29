// Source exposure: mixed (community declarations; the pinned image listing; the sources the included header names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1f3b80 Prepare1f3b80
// Adapted bodies: none
#include "FreeFunction_1f3b80.h"

#include <cstring>

// Files a copy of the action with the sequencer of its source, if there is one, under the name of the event.
inline void AddToSequencer1f3b80(BGSActionData* a_action)
{
    if (BGSAnimationSequencer* const sequencer = a_action->GetSourceSequencer()) {
        a_action->result = 1;
        void* const clone = a_action->Clone();
        NoOpPreviousValueFunctor_1f4020 previous;
        sequencer->actions.SetAtImpl(a_action->animEvent, clone, previous);
        ++sequencer->numSequences;
    }
}

// Gives the action its first result. With a sequence, the result asks for a second run when the event name starts with the
// skipped prefix; otherwise it is one when the source has a sequencer, which then takes a copy of the action.
// True when the result is above zero.
bool Prepare1f3b80(BGSActionData* a_action)
{
    std::int32_t& result = a_action->result;
    result = 0;
    if (a_action->sequence) {
        if (_strnicmp(a_action->animEvent.pData, g_skippedPrefix17fc0f8, 3) == 0) {
            result = BGSActionData::kRepeat;
        } else {
            AddToSequencer1f3b80(a_action);
        }
    }
    return result > 0;
}
