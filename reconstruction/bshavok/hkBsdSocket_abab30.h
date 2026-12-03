// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 layout hint).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// hkBsdSocket, hkBsdSocket::Func4_1409DEB90: CRASHLOGGER_PDB(59818@2026.10.24)
// closesocket: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; parameter type is a guess
// m_socket: SYMBOLS(fo4-pdb); offset 0x40 from this function's accesses
// unk00, unk08, unk10, unk18, unk20, unk28, unk30, unk38: GUESS(low); unknown fields named by their offsets
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" int closesocket(std::uintptr_t a_socket);

class hkBsdSocket
{
public:
    std::uint64_t unk00;     // 00
    std::uint64_t unk08;     // 08
    std::uint64_t unk10;     // 10
    std::uint64_t unk18;     // 18
    std::uint64_t unk20;     // 20
    std::uint64_t unk28;     // 28
    std::uint64_t unk30;     // 30
    std::uint64_t unk38;     // 38
    std::uint64_t m_socket;  // 40

    void Func4_1409DEB90();
};
static_assert(offsetof(hkBsdSocket, m_socket) == 0x40, "hkBsdSocket::m_socket offset");
