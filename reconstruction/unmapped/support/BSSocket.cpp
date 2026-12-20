// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x15b97d0 BSSocket::Close
// Adapted bodies: none
#include "BSSocket.h"

extern "C" __declspec(dllimport) int __stdcall closesocket(std::uintptr_t s);

// Closes the underlying socket handle, marks it invalid, and invokes slot 3.
void BSSocket::Close()
{
    closesocket(socket);
    socket = static_cast<std::uintptr_t>(-1);
    Slot03();
}
