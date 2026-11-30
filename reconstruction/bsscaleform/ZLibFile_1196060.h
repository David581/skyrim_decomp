// Source exposure: mixed (names from the CrashLogger PDB; the pinned image listing).
// Code origin: original
// SPDX-License-Identifier: CC0-1.0
// 0x1196060 Scaleform::GFx::ZLibFile::LTell
// ZLibFile, ZLibFile::LTell: CRASHLOGGER_PDB(59818@2026.10.24)
// Unk_01, Unk_02, Unk_03, Tell: GUESS(low) STANDIN; the slots that keep Tell at 0x20
#pragma once

#include <cstdint>

namespace Scaleform
{
namespace GFx
{
class ZLibFile
{
public:
    virtual ~ZLibFile();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual std::int32_t Tell();  // 04
    virtual std::int64_t LTell();  // 05, compared: 0x1196060
};
}
}
