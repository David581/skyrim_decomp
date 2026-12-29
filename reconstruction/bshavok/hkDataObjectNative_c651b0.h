// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 layout hint; sibling symbol-file names through hkDataObjectNative_c65940.h; sibling source through hkDataObjectNative_c65260.h).
// Code origin: original reconstruction from the pinned image listing; the views follow reconstruction/bshavok/hkDataObjectNative_c65260.h
// SPDX-License-Identifier: CC0-1.0
// hkDataObjectNative_c651b0, hkDataObjectNative_c651b0::sub_140B89110: CRASHLOGGER_PDB(59818@2026.10.24); the class is hkDataObjectNative there
// hkClassMemberAccessor_c651b0, Functionab0270, Functionab0290, PackedHalf, PackedHalf::value, PackedHalf::ToFloat, a_name, a_index: GUESS(low)
#pragma once

#include <cstdint>
#include <cstring>

#include "hkDataObjectNative_c65260.h"

// The upper half of a float.
struct PackedHalf
{
    float ToFloat() const
    {
        const std::int32_t bits = value << 16;
        float              result;
        std::memcpy(&result, &bits, sizeof(result));
        return result;
    }

    std::int16_t value;  // 00
};

// The merged accessor lacks its getters; the ones for numbers with a fraction are added here.
class hkClassMemberAccessor_c651b0 : public hkClassMemberAccessor_c65260
{
public:
    using hkClassMemberAccessor_c65260::hkClassMemberAccessor_c65260;

    float*      Functionab0270(std::int32_t a_index);  // callee at 0xab0270
    PackedHalf* Functionab0290(std::int32_t a_index);  // callee at 0xab0290
};

// The merged hkDataObjectNative lacks this getter.
class hkDataObjectNative_c651b0 : public hkDataObjectNative
{
public:
    float sub_140B89110(const char* a_name);  // compared: 0xc651b0
};
