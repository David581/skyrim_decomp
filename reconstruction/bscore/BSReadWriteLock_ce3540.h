// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// BSReadWriteLock, IsWritingThread: CRASHLOGGER_PDB(59818@2026.10.24)
// uiWriterThread: SYMBOLS(fo4-pdb)
// unk04: GUESS(low)
// GetCurrentThreadId: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

// GetCurrentThreadId: GUESS(low) STANDIN
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

class BSReadWriteLock
{
public:
    bool IsWritingThread() const;  // 00

    std::uint32_t uiWriterThread;  // 00
    std::uint32_t unk04;           // 04
};
static_assert(offsetof(BSReadWriteLock, uiWriterThread) == 0x00, "uiWriterThread offset");
