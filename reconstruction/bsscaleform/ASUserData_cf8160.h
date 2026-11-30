// Source exposure: mixed (names from the CrashLogger PDB; the pinned image listing).
// Code origin: original
// SPDX-License-Identifier: CC0-1.0
// 0xcf8160 Scaleform::GFx::ASUserData::SetLastObjectValue
// ASUserData, ASUserData::SetLastObjectValue: CRASHLOGGER_PDB(59818@2026.10.24)
// unk10, unk18, unk20: GUESS(low) STANDIN; the three fields the setter writes
#pragma once

#include <cstdint>

namespace Scaleform
{
namespace GFx
{
class ASUserData
{
public:
    void SetLastObjectValue(void* a_object, void* a_value, bool a_internal);  // compared: 0xcf8160

    std::uint8_t unk00[0x10];  // 00
    void* unk10;  // 10
    void* unk18;  // 18
    bool unk20;  // 20
};
}
}
