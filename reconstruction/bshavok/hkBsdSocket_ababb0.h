// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; through hkBsdSocket_abaa80.h, a Fallout 4 symbol layout hint).
// Code origin: follows slot 5 of the same class (reconstruction/bshavok/hkBsdSocket_abab60.cpp); names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// hkBsdSocket_ababb0: EXE_RTTI; the class is hkBsdSocket, and this is slot 6 of its table
// send, WSAGetLastError: GUESS(high); the Winsock functions the import thunks lead to, with plain integer types for the handle
// send, WSAGetLastError: CRASHLOGGER_PDB(59818@2026.10.24); names of the thunks
// Slot06, a_buffer, a_numBytes, kWouldBlock: GUESS(low)
#pragma once

#include <cstdint>

#include "hkBsdSocket_abaa80.h"

extern "C" std::int32_t send(std::uintptr_t a_socket, const void* a_buffer, std::int32_t a_numBytes, std::int32_t a_flags);  // callee at 0xeac760
extern "C" std::int32_t WSAGetLastError();  // callee at 0xeac784

// The merged hkBsdSocket views lack the virtual functions; the shared base view declares them.
class hkBsdSocket_ababb0 : public hkBsdSocket_abaa80
{
public:
    static constexpr std::int32_t kWouldBlock = 10035;

    std::int32_t Slot06(const void* a_buffer, std::int32_t a_numBytes) override;  // compared: 0xababb0
};
