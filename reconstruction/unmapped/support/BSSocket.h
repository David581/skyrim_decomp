// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// BSSocket: STANDIN GUESS(low)
// BSSocket::Close: CRASHLOGGER_PDB(59818@2026.10.24)
// socket, Slot00, Slot01, Slot02, Slot03: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

class BSSocket {
public:
    virtual void Slot00() = 0;
    virtual void Slot01() = 0;
    virtual void Slot02() = 0;
    // Closes the underlying socket handle, marks it invalid, and invokes slot 3.
    void Close();  // compared: 0x15b97d0
    virtual void Slot03() = 0;

    std::uintptr_t socket;
};
static_assert(offsetof(BSSocket, socket) == 0x8, "socket sits at 0x8");
