// Source exposure: mixed (pinned image listing, community declarations and CrashLogger names through MovieActionQueue_d45490.h).
// Code origin: adapted RunActions and Iterator::GetNext from this project's thirdparty/scaleform/MovieActionQueue_d45490.cpp (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd46c50 MovieActionFilter::RunQueue
// CI hash: 0xd46c50 ?RunQueue@MovieActionFilter@@QEAAXH@Z
#include "MovieActionFilter_d46c50.h"

// Run just the specified queue of the movie, skipping characters that ignore actions.
void MovieActionFilter::RunQueue(std::int32_t a_id)
{
    FilteredIterator iterator(&actionQueue);
    while (QueuedAction* action = iterator.NextInQueue(a_id)) {
        GFxASCharacter* character = action->character.get();
        if (character && !character->IgnoresActions()) {
            switch (action->type) {
            case QueuedAction::kScript:
                character->RunScript(action->script.get());
                break;
            case QueuedAction::kEvent:
                character->RunEvent(&action->event);
                break;
            case QueuedAction::kFunction:
                character->CallFunction(&action->function, &action->arguments);
                break;
            case QueuedAction::kNativeCall:
                character->CallNativeFunction(action->nativeFunction, &action->arguments);
                break;
            default:
                break;
            }
        }
    }
}
