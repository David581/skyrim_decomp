// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing; through hkBsdSocket_abaa80.h, a Fallout 4 symbol layout hint).
// Code origin: original reconstruction from the pinned image listing; the class and its slots follow the merged hkBsdSocket_ababb0.h.
// SPDX-License-Identifier: CC0-1.0
// hkBsdSocket_abac00: EXE_RTTI; the class is hkBsdSocket, and this is slot 7 of its table
// connect, htons, inet_addr, gethostbyname, WSAGetLastError: CRASHLOGGER_PDB(59818@2026.10.24); names of the import thunks, with plain integer types for the handle
// hkIsDigit: CRASHLOGGER_PDB(59818@2026.10.24)
// SocketAddress, HostEntry: GUESS(low) STANDIN; partial views with the members the function uses
// family, port, address, unk08, name, aliases, addressType, addressLength, addresses: GUESS(low)
// Slot07, a_serverName, a_portNumber, a_name, a_socket, a_address, a_addressSize, a_character, a_port, kInternetFamily, kWouldBlock, kSuccess, kFailure, target, host: GUESS(low)
// Owneraa5f90, Functionaa5f90, Owneraa5f70, Functionaa5f70, Functionabb1f0, Functionabb1f0Obj: from the headers the .cpp includes, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkBool.h"
#include "hkBsdSocket_abaa80.h"

// Where to connect to. The port and the address are in network order.
struct SocketAddress
{
    std::uint16_t family;    // 00
    std::uint16_t port;      // 02
    std::uint32_t address;   // 04
    std::uint8_t  unk08[8];  // 08
};
static_assert(sizeof(SocketAddress) == 0x10, "SocketAddress size");

// What a name lookup returns.
struct HostEntry
{
    char*        name;           // 00
    char**       aliases;        // 08
    std::int16_t addressType;    // 10
    std::int16_t addressLength;  // 12
    char**       addresses;      // 18
};
static_assert(offsetof(HostEntry, addressLength) == 0x12, "addressLength offset");
static_assert(offsetof(HostEntry, addresses) == 0x18, "addresses offset");

extern "C" std::int32_t  connect(std::uintptr_t a_socket, const SocketAddress* a_address, std::int32_t a_addressSize);  // callee at 0xeac72a
extern "C" std::uint16_t htons(std::uint16_t a_port);                                                                  // callee at 0xeac736
extern "C" std::uint32_t inet_addr(const char* a_name);                                                                // callee at 0xeac73c
extern "C" HostEntry*    gethostbyname(const char* a_name);                                                            // callee at 0xeac772
extern "C" std::int32_t  WSAGetLastError();                                                                            // callee at 0xeac784

// The merged unmapped/support/FreeFunction_abb370.h writes the returned hkBool out as a pointer to it and takes the character without sign.
hkBool hkIsDigit(std::int32_t a_character);  // callee at 0xabb370

// The merged hkBsdSocket views lack the virtual functions; the shared base view declares them.
class hkBsdSocket_abac00 : public hkBsdSocket_abaa80
{
public:
    static constexpr std::uint16_t kInternetFamily = 2;
    static constexpr std::int32_t  kWouldBlock = 10035;
    static constexpr std::int32_t  kSuccess = 0;
    static constexpr std::int32_t  kFailure = 1;

    std::int32_t Slot07(const char* a_serverName, std::int32_t a_portNumber) override;  // compared: 0xabac00
};
