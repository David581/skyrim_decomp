// Source exposure: mixed (names, layout and a body from the sibling momusdigital/f4_decomp@ac7151ed; CrashLogger PDB names; the pinned image listing; the headers bscore/BSTArray_ce0a20.h and bssystem/JobListLocal_ebc170.h, labelled there).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed (AddTerminator); Begin_impl is an original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Begin_impl: CRASHLOGGER_PDB(59818@2026.10.24)
// JobListLocal::AddTerminator, JobListLocal::JobInstance, pData, JobListLocal::JobA, JobListLocal::SignalJobCountA, JobListLocal::SignalJobCountAStatic, JobListLocal::StalledJobCountA, JobListLocal::Name, JobListLocal::ThreadSignOffEvent, JobListLocal::lDoneGuards, JobListLocal::CurrentJob, JobListLocal::lNumThreadsSignedUp, JobListLocal::lVersion, JobListLocal::lpWaitForGuard, JobListLocal::pEventFlag, JobListLocal::LastSignalJob, JobListLocal::CurrentDoneGuard, JobListLocal::UsedThreads, JobListLocal::Flags, uiNumJobs, uiSignal, rJob: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// JobListLocalebbe30, JobCountebbe30, value, Function, uiJobsPerTurn, unkB8, FlagBit, kBit*, IsSet, uiJob, singleThreaded, kJobListContext, RunJobsInternal_ebc170, CopyCounts_ebcb40, StartOnThreads_ebdeb0, EndOfJobs_ebdea0, a_*, state: GUESS(low)
// BSJobs::ThreadJobListState, BSTAtomicValue, BSEventFlag, JOB_LIST_DONE: from JobListLocal_ebc170.h, whose view of the list ends before UsedThreads and Flags
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bssystem/JobListLocal_ebc170.h"

// The memory context of the job lists.
constexpr std::uint32_t kJobListContext = 0x59;

// How many jobs belong to one signal; a new one starts at zero.
struct JobCountebbe30
{
    JobCountebbe30() : value(0) {}

    std::int64_t value;  // 00
};

using JobCountArrayebbe30 = BSTArray<JobCountebbe30, BSTArrayHeapAllocator>;

void CopyCounts_ebcb40(JobCountArrayebbe30* a_from, JobCountArrayebbe30* a_to);  // callee at 0xebcb40
void EndOfJobs_ebdea0(void* a_data);                                             // the job at 0xebdea0, does nothing

// A list of jobs that several threads work off together, with the members up to its flags.
class JobListLocalebbe30
{
public:
    struct JobInstance
    {
        void (*Function)(void*);  // 00
        void* pData;              // 08
    };

    // The numbers of the bits of Flags.
    enum FlagBit : std::uint32_t
    {
        kBitFinished = 1,
        kBitTerminated = 3,
        kBitStaticSignals = 4
    };

    // True when a bit of the flags is set.
    bool IsSet(FlagBit a_bit) const { return (Flags >> a_bit) & 1; }

    void AddTerminator();
    int  RunJobsInternal_ebc170(std::uint32_t a_threadNum, BSJobs::ThreadJobListState& a_state, bool a_singleJob);  // callee at 0xebc170

    BSTArray<JobInstance, BSTArrayHeapAllocator>                   JobA;                   // 00
    JobCountArrayebbe30                                            SignalJobCountA;        // 18
    JobCountArrayebbe30                                            SignalJobCountAStatic;  // 30
    BSTArray<BSTAtomicValue<std::uint32_t>, BSTArrayHeapAllocator> StalledJobCountA;       // 48
    const char*                                                    Name;                   // 60
    BSEventFlag                                                    ThreadSignOffEvent;     // 68
    BSTAtomicValue<std::int64_t>                                   lDoneGuards[4];         // 70
    BSTAtomicValue<std::int64_t>                                   CurrentJob;             // 90
    BSTAtomicValue<std::int64_t>                                   lNumThreadsSignedUp;    // 98
    BSTAtomicValue<std::int64_t>                                   lVersion;               // A0
    BSTAtomicValue<std::int64_t>*                                  lpWaitForGuard;         // A8
    BSEventFlag*                                                   pEventFlag;             // B0
    std::uint64_t                                                  unkB8;                  // B8
    std::uint32_t                                                  uiJobsPerTurn;          // C0
    std::uint32_t                                                  LastSignalJob;          // C4
    std::uint32_t                                                  CurrentDoneGuard;       // C8
    std::uint32_t                                                  UsedThreads;            // CC
    std::uint32_t                                                  Flags;                  // D0

    static int JOB_LIST_DONE;  // external: 0x3301888
};
static_assert(offsetof(JobListLocalebbe30, UsedThreads) == 0xCC, "JobListLocalebbe30::UsedThreads offset");
static_assert(offsetof(JobListLocalebbe30, Flags) == 0xD0, "JobListLocalebbe30::Flags offset");

void StartOnThreads_ebdeb0(JobListLocalebbe30* a_list);  // callee at 0xebdeb0

// Closes the list: counts the jobs since the last signal and adds the job that marks the end.
inline void JobListLocalebbe30::AddTerminator()
{
    AutoMemContext context(kJobListContext);
    if (!IsSet(kBitTerminated)) {
        const std::uint32_t uiNumJobs = JobA.QSize();
        const std::uint32_t uiSignal = SignalJobCountA.Add();
        SignalJobCountA[uiSignal].value = uiNumJobs - LastSignalJob;
        if (IsSet(kBitStaticSignals)) {
            CopyCounts_ebcb40(&SignalJobCountA, &SignalJobCountAStatic);
        }

        const std::uint32_t uiJob = JobA.AddUninitialized(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(&JobA), JobA.QAllocSize(), sizeof(JobInstance));
        JobInstance& rJob = JobA[uiJob];
        rJob.Function = &EndOfJobs_ebdea0;
        rJob.pData = &JOB_LIST_DONE;
        Flags |= 1u << kBitTerminated;
    }
}

void Begin_impl(JobListLocalebbe30* a_list, JobListLocalebbe30* a_waitFor, bool a_singleThreaded);  // compared: 0xebbe30
