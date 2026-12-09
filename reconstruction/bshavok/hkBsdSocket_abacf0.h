// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 symbol layout hint).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB. No sibling source was read for this unit; the body is a two-line wrapper around WSAAsyncSelect, so other implementations of it read alike.
// hkBsdSocket, hkBsdSocket::Func9_1409DED50: CRASHLOGGER_PDB(59818@2026.10.24)
// WSAAsyncSelect: CRASHLOGGER_PDB(59818@2026.10.24)
// WSAAsyncSelect parameter types: GUESS(low) STANDIN
// m_socket: SYMBOLS(fo4-pdb); offset 0x40 confirmed by this function's own access
// unk00 through unk38: GUESS(low); unknown fields named by their offsets
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" std::int32_t __stdcall WSAAsyncSelect(std::uint64_t a_socket, void* a_hwnd, std::uint32_t a_msg, std::int32_t a_event);

class hkBsdSocket
{
public:
    std::uint64_t unk00;      // 00
    std::uint64_t unk08;      // 08
    std::uint64_t unk10;      // 10
    std::uint64_t unk18;      // 18
    std::uint64_t unk20;      // 20
    std::uint64_t unk28;      // 28
    std::uint64_t unk30;      // 30
    std::uint64_t unk38;      // 38
    std::uint64_t m_socket;   // 40

    // Func9_1409DED50 return type: GUESS(low)
    std::uint32_t Func9_1409DED50(void* a_hwnd, std::uint32_t a_msg, std::int32_t a_events);
};
static_assert(offsetof(hkBsdSocket, m_socket) == 0x40, "hkBsdSocket::m_socket offset");
