// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; through hkBsdSocket_abaa80.h, a Fallout 4 symbol layout hint).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xabab60 hkBsdSocket_abab60::Slot05
// CI hash: 0xabab60 ?Slot05@hkBsdSocket_abab60@@UEAAHPEAXH@Z
// Adapted bodies: none
#include "hkBsdSocket_abab60.h"

// Reads up to a_numBytes bytes from the socket and returns how many arrived, or 0.
// An error other than "would block" closes the socket.
std::int32_t hkBsdSocket_abab60::Slot05(void* a_buffer, std::int32_t a_numBytes)
{
    if (m_socket != kNoSocket) {
        const std::int32_t count = recv(m_socket, a_buffer, a_numBytes, 0);
        if (count > 0) {
            return count;
        }
        if (WSAGetLastError() != kWouldBlock) {
            Func4_1409DEB90();
        }
    }
    return 0;
}
