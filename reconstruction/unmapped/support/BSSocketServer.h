// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// BSSocketServer: GUESS(low)
// BSSocketServer::DoClose: CRASHLOGGER_PDB(59818@2026.10.24)
// closesocket: Windows API name
// unk00, socketHandle: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) int __stdcall closesocket(std::uint64_t s);

class BSSocketServer
{
public:
    // Closes the underlying socket handle and marks it invalid.
    void DoClose();  // compared: 0x15b9a30

    std::uint8_t  unk00[0x10];
    std::uint64_t socketHandle;
};
static_assert(offsetof(BSSocketServer, socketHandle) == 0x10, "socketHandle sits at 0x10");
