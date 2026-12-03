// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 layout hint).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xabab30 hkBsdSocket::Func4_1409DEB90
// CI hash: 0xabab30 ?Func4_1409DEB90@hkBsdSocket@@QEAAXXZ
// Adapted bodies: none
#include "hkBsdSocket_abab30.h"

// Closes the socket held at offset 0x40 unless that field already holds the all-ones
// value, then stores the all-ones value back into the field.
void hkBsdSocket::Func4_1409DEB90()
{
    if (m_socket != static_cast<std::uint64_t>(-1)) {
        closesocket(m_socket);
        m_socket = static_cast<std::uint64_t>(-1);
    }
}
