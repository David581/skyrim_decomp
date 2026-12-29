// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; through hkBsdSocket_abaa80.h, a Fallout 4 symbol layout hint).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// hkBsdSocket_abab60: EXE_RTTI; the class is hkBsdSocket, and this is slot 5 of its table
// recv, WSAGetLastError: GUESS(high); the Winsock functions the import thunks lead to, with plain integer types for the handle
// recv, WSAGetLastError: CRASHLOGGER_PDB(59818@2026.10.24); names of the thunks
// Slot05, a_buffer, a_numBytes, kWouldBlock: GUESS(low)
#pragma once

#include <cstdint>

#include "hkBsdSocket_abaa80.h"

extern "C" std::int32_t recv(std::uintptr_t a_socket, void* a_buffer, std::int32_t a_numBytes, std::int32_t a_flags);  // callee at 0xeac754
extern "C" std::int32_t WSAGetLastError();  // callee at 0xeac784

// The merged hkBsdSocket views lack the virtual functions; the shared base view declares them.
class hkBsdSocket_abab60 : public hkBsdSocket_abaa80
{
public:
    static constexpr std::int32_t kWouldBlock = 10035;

    std::int32_t Slot05(void* a_buffer, std::int32_t a_numBytes) override;  // compared: 0xabab60
};
