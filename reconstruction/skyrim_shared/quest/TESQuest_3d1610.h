// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// TESQuest: CRASHLOGGER_PDB(59818@2026.10.24)
// JobList, QueueJob: CRASHLOGGER_PDB(59818@2026.10.24)
// Function3d1610, JobCallback: GUESS(low)
#pragma once

#include <cstdint>

class JobList {
public:
    void QueueJob(void (*callback)(void*), void* context, std::uint32_t priority);
};

void JobCallback(void* context);

class TESQuest {
public:
    void Function3d1610(JobList* jobList);
};
