// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// JobQueue_e4b30, JobEntry_e4b30, QueuedJob_e4b30, JobIndex_e4b30, kEntryCount, g_jobQueue33187f0: GUESS(low) STANDIN; original names are unknown
// record, unk08, unk0C, priority, unk14, job, unk18, unk1C, entries, first, end, reserved, value, a_value: GUESS(low); record, priority and unk14 to unk1C are named as in the merged bssystem/JobThread_ebde40.h
#pragma once

#include <cstddef>
#include <cstdint>

// The part of an entry that describes the job. Declared again, with JobEntry_e4b30, because the merged BSJobs::JobSlot has
// no constructor and holds one pointer where this constructor clears two numbers.
struct QueuedJob_e4b30
{
    // Starts without a job.
    QueuedJob_e4b30() : record(nullptr), unk08(0), unk0C(0), priority(-1) {}

    void*         record;    // 00
    std::uint32_t unk08;     // 08
    std::uint32_t unk0C;     // 0C
    std::int32_t  priority;  // 10
    std::int32_t  unk14;     // 14
};
static_assert(sizeof(QueuedJob_e4b30) == 0x18, "QueuedJob_e4b30 size");

// One place of the queue.
struct JobEntry_e4b30
{
    // Starts empty.
    JobEntry_e4b30() : unk18(0), unk1C(0) {}

    QueuedJob_e4b30 job;    // 00
    std::uint32_t   unk18;  // 18
    std::uint32_t   unk1C;  // 1C
};
static_assert(sizeof(JobEntry_e4b30) == 0x20, "JobEntry_e4b30 size");

// A running position in the queue that several threads move on.
struct JobIndex_e4b30
{
    // Leaves the position open; the queue sets it.
    JobIndex_e4b30() {}

    // Starts at the given position.
    explicit JobIndex_e4b30(std::uint64_t a_value) : value(a_value) {}

    // volatile: the function at 0xebdeb0 moves this same counter on with an atomic compare and exchange
    volatile std::uint64_t value;  // 00
};

// A ring of jobs for the job threads.
class JobQueue_e4b30
{
public:
    static constexpr std::size_t kEntryCount = 256;

    // Starts with empty entries and all positions at zero.
    JobQueue_e4b30()
    {
        first = JobIndex_e4b30(0);
        end = 0;
        reserved = 0;
    }

    // Has nothing to do, but the image registers it to run at exit.
    ~JobQueue_e4b30() {}

    // guess: first has a type of its own and the other two are plain numbers; only the start-up code that sets them
    // speaks for it.
    JobEntry_e4b30 entries[kEntryCount];  // 0000
    JobIndex_e4b30 first;                 // 2000
    std::uint64_t  end;                   // 2008
    std::uint64_t  reserved;              // 2010
};
static_assert(offsetof(JobQueue_e4b30, first) == 0x2000, "JobQueue_e4b30::first offset");
static_assert(offsetof(JobQueue_e4b30, reserved) == 0x2010, "JobQueue_e4b30::reserved offset");

extern JobQueue_e4b30 g_jobQueue33187f0;  // 0x33187f0
