// Source exposure: mixed (names, layout and a body from the sibling momusdigital/f4_decomp@ac7151ed; CrashLogger PDB names; the pinned image listing; the headers bscore/BSTArray_ce0a20.h and bssystem/JobListLocal_ebc170.h, labelled there).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed (AddTerminator); Begin_impl is an original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xebbe30 Begin_impl
// CI hash: 0xebbe30 ?Begin_impl@@YAXPEAVJobListLocalebbe30@@0_N@Z
// Adapted bodies: JobListLocalebbe30::AddTerminator (in the header), from src/f4staging/f4blk_141b50000_1_f4.cpp:103 of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b50000_1_f4.cpp:103
#include "JobListLocal_ebbe30.h"

// Starts the jobs of a list, after those of another list when one is given. A list without worker threads, or one
// that the caller asks for, is worked off here at once. An empty list only gives its signal.
void Begin_impl(JobListLocalebbe30* a_list, JobListLocalebbe30* a_waitFor, bool a_singleThreaded)
{
    a_list->CurrentJob.Value = 0;
    const bool singleThreaded = a_list->UsedThreads == 0 ? true : a_singleThreaded;
    a_list->Flags &= ~(1u << JobListLocalebbe30::kBitFinished);

    if (a_list->JobA.QSize() != 0) {
        a_list->AddTerminator();
        if (a_waitFor) {
            a_list->lpWaitForGuard = &a_waitFor->lDoneGuards[a_waitFor->CurrentDoneGuard];
        } else {
            a_list->lpWaitForGuard = nullptr;
        }
        a_list->CurrentDoneGuard = (a_list->CurrentDoneGuard + 1) & 3;
        a_list->lDoneGuards[a_list->CurrentDoneGuard].Value = 1;

        if (singleThreaded) {
            BSJobs::ThreadJobListState state;
            state.pJobList = nullptr;
            state.Version = static_cast<std::int32_t>(a_list->lVersion.Value);
            state.SignalIndex = 0;
            state.LastJobIndex = 0;
            state.NextJobIndex = 0;
            state.bSingleThreaded = singleThreaded;
            state.Priority = 0;
            _InterlockedIncrement64(&a_list->lNumThreadsSignedUp.Value);  // atomic: the threads of the job system count too
            a_list->RunJobsInternal_ebc170(0, state, false);
            if (a_list->lNumThreadsSignedUp.Decrement() == 0) {
                a_list->ThreadSignOffEvent.Signal();
            }
        } else {
            StartOnThreads_ebdeb0(a_list);
        }
    } else if (a_list->pEventFlag) {
        a_list->pEventFlag->Signal();
    }
}
