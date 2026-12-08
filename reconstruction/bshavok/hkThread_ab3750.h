// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 layout hints; sibling symbol-file names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// hkThread, getStatus: CRASHLOGGER_PDB(59818@2026.10.24)
// m_thread: SYMBOLS(fo4-pdb); name hint only, offset 00 comes from the accesses
#pragma once

#include <cstddef>
#include <cstdint>

class hkThread
{
public:
    std::int32_t getStatus();

    void* m_thread;  // 00
};
static_assert(offsetof(hkThread, m_thread) == 0x00, "hkThread::m_thread offset");
