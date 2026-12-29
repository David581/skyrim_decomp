// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; through hkBsdSocket_abaa80.h, a Fallout 4 symbol layout hint).
// Code origin: follows slot 5 of the same class (reconstruction/bshavok/hkBsdSocket_abab60.cpp); names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xababb0 hkBsdSocket_ababb0::Slot06
// CI hash: 0xababb0 ?Slot06@hkBsdSocket_ababb0@@UEAAHPEBXH@Z
// Adapted bodies: hkBsdSocket_ababb0::Slot06, from reconstruction/bshavok/hkBsdSocket_abab60.cpp (the same body around the other Winsock call)
#include "hkBsdSocket_ababb0.h"

// Writes up to a_numBytes bytes to the socket and returns how many were taken, or 0.
// An error other than "would block" closes the socket.
std::int32_t hkBsdSocket_ababb0::Slot06(const void* a_buffer, std::int32_t a_numBytes)
{
    if (m_socket != kNoSocket) {
        const std::int32_t count = send(m_socket, a_buffer, a_numBytes, 0);
        if (count > 0) {
            return count;
        }
        if (WSAGetLastError() != kWouldBlock) {
            Func4_1409DEB90();
        }
    }
    return 0;
}
