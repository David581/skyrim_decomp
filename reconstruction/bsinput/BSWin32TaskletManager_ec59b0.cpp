// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0xec59b0 BSWin32TaskletManager::ThreadProc
// CI hash: 0xec59b0 ?ThreadProc@BSWin32TaskletManager@@QEAAIXZ
// Adapted bodies: none
#include "BSWin32TaskletManager_ec59b0.h"

#include <cstdint>

// ExitThread: GUESS(low) STANDIN
extern "C" __declspec(dllimport) __declspec(noreturn) void __stdcall ExitThread(std::uint32_t a_exitCode);

// Thread entry point: runs three steps on this object, then ends the thread with exit code 0.
std::uint32_t BSWin32TaskletManager::ThreadProc()
{
    sub_EC3C00();
    sub_EC57D0();
    sub_EC3C50();
    ExitThread(0);
}
