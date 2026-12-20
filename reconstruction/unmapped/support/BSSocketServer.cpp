// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x15b9a30 BSSocketServer::DoClose
// Adapted bodies: none
#include "BSSocketServer.h"

// Closes the underlying socket handle and marks it invalid.
void BSSocketServer::DoClose()
{
    closesocket(socketHandle);
    socketHandle = ~static_cast<std::uint64_t>(0);
}
