// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; through hkBsdSocket_abaa80.h, a Fallout 4 symbol layout hint).
// Code origin: original reconstruction from the pinned image listing; the class and its slots follow the merged hkBsdSocket_ababb0.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xabac00 hkBsdSocket_abac00::Slot07
// CI hash: 0xabac00 ?Slot07@hkBsdSocket_abac00@@UEAAHPEBDH@Z
// Adapted bodies: none
#include "hkBsdSocket_abac00.h"

#include "../unmapped/support/FreeFunction_abb1f0.h"
#include "Owneraa5f70.h"
#include "Owneraa5f90.h"

// Connects to a server, given as a numeric address or as a host name, and opens the socket first when there is none.
// Returns 0 on success and also while the connection is still being made; any other error returns 1, and closes the socket when it was
// the connection that failed.
std::int32_t hkBsdSocket_abac00::Slot07(const char* a_serverName, std::int32_t a_portNumber)
{
    SocketAddress target;
    Owneraa5f90::Functionaa5f90(&target, 0, sizeof(target));
    target.family = kInternetFamily;
    target.port = htons(static_cast<std::uint16_t>(a_portNumber));

    if (hkIsDigit(a_serverName[0])) {
        target.address = inet_addr(a_serverName);
    } else {
        const HostEntry* host = gethostbyname(a_serverName);
        if (host) {
            Owneraa5f70::Functionaa5f70(&target.address, host->addresses[0], host->addressLength);
        } else {
            return kFailure;
        }
    }

    if (m_socket == kNoSocket) {
        // The merged function sees this object through a partial view of its own.
        if (Functionabb1f0(reinterpret_cast<Functionabb1f0Obj*>(this))) {
            return kFailure;
        }
    }

    if (connect(m_socket, &target, sizeof(target)) < 0) {
        if (WSAGetLastError() == kWouldBlock) {
            return kSuccess;
        }
        Func4_1409DEB90();
        return kFailure;
    } else {
        return kSuccess;
    }
}
