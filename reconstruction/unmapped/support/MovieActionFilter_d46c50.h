// Source exposure: mixed (pinned image listing, community declarations and CrashLogger names through MovieActionQueue_d45490.h).
// Code origin: adapted RunActions and Iterator::GetNext from this project's thirdparty/scaleform/MovieActionQueue_d45490.cpp (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovieActionFilter, FilteredIterator, RunQueue, NextInQueue, a_id, found, previous, iterator, action, character: GUESS(low) STANDIN; only actions matching the supplied queue ID are dispatched
// GFxMovieRoot, MovieActionQueue, QueuedAction, GFxASCharacter: declared and labelled through MovieActionQueue_d45490.h
#pragma once

#include "../../thirdparty/scaleform/MovieActionQueue_d45490.h"

class FilteredIterator : public MovieActionQueue::Iterator
{
public:
    using MovieActionQueue::Iterator::Iterator;

    // Unlink one action for this queue, preserving other actions at its priority.
    inline QueuedAction* NextInQueue(std::int32_t a_id)
    {
        if (queue->changeCount != changeCount) {
            priority = 0;
            changeCount = queue->changeCount;
        }

        QueuedAction* found = nullptr;
        for (; priority < MovieActionQueue::kPriorityCount; ++priority) {
            QueuedAction* previous = nullptr;
            for (found = queue->lists[priority].first; found; found = found->next) {
                if (found->queueId == a_id) {
                    break;
                }
                previous = found;
            }
            if (found) {
                if (!previous) {
                    queue->lists[priority].first = found->next;
                } else {
                    previous->next = found->next;
                }
                if (!found->next) {
                    queue->lists[priority].last = previous;
                }
                if (found == queue->lists[priority].lastAdded) {
                    queue->lists[priority].lastAdded = !found->next ? previous : found->next;
                }
                found->next = nullptr;
                break;
            }
        }
        if (action) {
            queue->FreeAction(action);
        }
        action = found;
        return found;
    }
};

class MovieActionFilter : public GFxMovieRoot
{
public:
    void RunQueue(std::int32_t a_id);
};
