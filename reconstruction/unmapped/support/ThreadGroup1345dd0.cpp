// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x1345dd0 ThreadGroup1345dd0::ThreadGroup1345dd0
// Adapted bodies: none
// The names are as labelled in the header.
#include "ThreadGroup1345dd0.h"

// Starts one thread for each element of the pool.
ThreadGroup1345dd0::ThreadGroup1345dd0(ThreadFunction1345dd0 a_run, WorkerPool1345dd0* a_pool, const ThreadOptions1345dd0& a_options) :
    started(ThreadStarter1345dd0(a_run, a_pool, a_options), a_pool->count)
{
}
