// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 symbol layout hint).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB. No sibling source was read for this unit; the body is a two-line wrapper around WSAAsyncSelect, so other implementations of it read alike.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xabacf0 hkBsdSocket::Func9_1409DED50
// CI hash: 0xabacf0 ?Func9_1409DED50@hkBsdSocket@@QEAAIPEAXIH@Z
// Adapted bodies: none
#include "hkBsdSocket_abacf0.h"

// Asks WSAAsyncSelect to post messages for this socket to a_hwnd. Bits 2 and 3 of
// a_events move up two places and bits 0 and 1 are kept. Returns 1 when the call returns a nonzero value, otherwise 0.
// guess: the return type is a full-width integer, not bool.
std::uint32_t hkBsdSocket::Func9_1409DED50(void* a_hwnd, std::uint32_t a_msg, std::int32_t a_events)
{
    std::int32_t events = ((a_events & 0x3) | ((a_events & 0xC) << 2));
    return WSAAsyncSelect(m_socket, a_hwnd, a_msg, events) != 0;
}
