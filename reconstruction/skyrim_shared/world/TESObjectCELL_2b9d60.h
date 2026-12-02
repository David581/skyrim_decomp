// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// TESObjectCELL, JobList, QueueJob: CRASHLOGGER_PDB(59818@2026.10.24)
// Function2b9d60, JobCallback, unk00, unk140: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class JobList {
public:
    void QueueJob(void (*callback)(void*), void* context, std::uint32_t priority);
};

void JobCallback(void* context);

class TESObjectCELL {
public:
    std::uint64_t unk00[0x28];
    void* unk140;

    void Function2b9d60(JobList* jobList, void* context);
};

static_assert(offsetof(TESObjectCELL, unk140) == 0x140, "TESObjectCELL::unk140 offset");
