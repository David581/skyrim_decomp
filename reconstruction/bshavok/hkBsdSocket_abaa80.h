// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; Fallout 4 symbol layout hint; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// hkBsdSocket_abaa80: EXE_RTTI; the class is hkBsdSocket, seen here with its base, its virtual functions and its member
// hkBsdSocket_abaa80::hkBsdSocket_abaa80, hkBsdSocket_abaa80::Func4_1409DEB90: CRASHLOGGER_PDB(59818@2026.10.24)
// hkBsdSocket_abaa80::m_socket: SYMBOLS(fo4-pdb); the offset is the one the constructor writes
// Slot01, Slot02, Slot03, Slot05, Slot06, Slot07, kNoSocket, a_socket: GUESS(low); slots named by number
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkSocket_ab83b0.h"

// The merged hkBsdSocket views have no constructor, no virtual functions after the destructor and no hkSocket base
// with its own constructor, so this view of the class is built on the hkSocket of the merged constructor unit.
class hkBsdSocket_abaa80 : public hkSocket
{
public:
    static constexpr std::uint64_t kNoSocket = ~static_cast<std::uint64_t>(0);

    explicit hkBsdSocket_abaa80(std::uint64_t a_socket);  // compared: 0xabaa80
    ~hkBsdSocket_abaa80() override;                       // 00

    virtual void         Slot01();                                                     // 01
    virtual void         Slot02();                                                     // 02
    virtual void         Slot03();                                                     // 03
    virtual void         Func4_1409DEB90();                                            // 04, closes the socket
    virtual std::int32_t Slot05(void* a_buffer, std::int32_t a_numBytes);              // 05
    virtual std::int32_t Slot06(const void* a_buffer, std::int32_t a_numBytes);        // 06
    virtual std::int32_t Slot07(const char* a_serverName, std::int32_t a_portNumber);  // 07

    std::uint64_t m_socket;  // 40
};
static_assert(offsetof(hkBsdSocket_abaa80, m_socket) == 0x40, "the constructor stores the socket at 0x40");
static_assert(sizeof(hkBsdSocket_abaa80) == 0x48, "the size the class's deleting destructor passes to the delete");
