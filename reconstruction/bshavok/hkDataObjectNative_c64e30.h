// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 layout hint; sibling symbol-file names through hkDataObjectNative_c65940.h; sibling source through hkDataObjectNative_c65260.h).
// Code origin: original reconstruction from the pinned image listing; the views follow reconstruction/bshavok/hkDataObjectNative_c65260.h
// SPDX-License-Identifier: CC0-1.0
// hkDataObjectNative_c64e30, hkDataObjectNative_c64e30::sub_140B88D90: CRASHLOGGER_PDB(59818@2026.10.24); the class is hkDataObjectNative there
// hkClassMemberAccessor_c64e30, Functionab0390, Functionab03a0, Functionab0350, Functionab0370, Functionab02b0, Functionab02d0, Functionab02f0, Functionab0310, Functionab0330, a_name, a_index: GUESS(low)
#pragma once

#include <cstdint>

#include "hkDataObjectNative_c65260.h"

// The merged accessor lacks its getters; the ones for whole numbers are added here.
class hkClassMemberAccessor_c64e30 : public hkClassMemberAccessor_c65260
{
public:
    using hkClassMemberAccessor_c65260::hkClassMemberAccessor_c65260;

    std::int8_t*   Functionab0390(std::int32_t a_index);  // callee at 0xab0390
    std::uint8_t*  Functionab03a0(std::int32_t a_index);  // callee at 0xab03a0
    std::int16_t*  Functionab0350(std::int32_t a_index);  // callee at 0xab0350
    std::uint16_t* Functionab0370(std::int32_t a_index);  // callee at 0xab0370
    std::int32_t*  Functionab02b0(std::int32_t a_index);  // callee at 0xab02b0
    std::uint32_t* Functionab02d0(std::int32_t a_index);  // callee at 0xab02d0
    std::int64_t*  Functionab02f0(std::int32_t a_index);  // callee at 0xab02f0
    std::uint64_t* Functionab0310(std::int32_t a_index);  // callee at 0xab0310
    std::uint64_t* Functionab0330(std::int32_t a_index);  // callee at 0xab0330
};

// The merged hkDataObjectNative lacks this getter.
class hkDataObjectNative_c64e30 : public hkDataObjectNative
{
public:
    std::int64_t sub_140B88D90(const char* a_name);  // compared: 0xc64e30
};
