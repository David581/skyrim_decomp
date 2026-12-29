// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing; the sources the included headers name).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xebac00 JobList::JobList
// CI hash: 0xebac00 ??0JobList@@QEAA@AEBVBSFixedString@@_NIIII1PEAX1@Z
// guard: GUESS(low)
// Adapted bodies: none
#include "JobList_ebac00.h"

// Makes the private part and adds the list to the list of all job lists.
JobList::JobList(const BSFixedString& a_name, bool a_enable, std::uint32_t a_requested, std::uint32_t a_jobCount, std::uint32_t a_extra, std::uint32_t a_level, bool a_unk, void* a_owner, bool a_preferWorkers) :
    jobList(new JobListLocal(a_name, a_enable, a_requested, a_jobCount, a_extra, a_level, a_owner, a_preferWorkers))
{
    if (a_unk) {
        jobList->flags |= JobListLocal::kUnk10;
    } else {
        jobList->flags &= ~JobListLocal::kUnk10;
    }

    const BSFixedString&              name = GetName();
    const BSNonReentrantSpinLockGuard guard(g_jobListsLock33018ac);
    // NOTE: original searches for a list of the same name, although nothing uses the result.
    FindIf_ebac00(g_jobLists33018b0, HasName_ebac00(name));
    g_jobLists33018b0.Add(this);
}
