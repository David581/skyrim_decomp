// Source exposure: mixed (names from the CrashLogger PDB; the pinned image listing).
// Code origin: original
// SPDX-License-Identifier: CC0-1.0
// 0xd82b90 Scaleform::GFx::MovieDefImpl::BindTaskData::UpdateBindingFrame
// MovieDefImpl, MovieDefImpl::BindTaskData, UpdateBindingFrame: CRASHLOGGER_PDB(59818@2026.10.24)
// unkE8, unkEC: GUESS(low) STANDIN; the two frames the update writes
#pragma once

#include <cstdint>

namespace Scaleform
{
namespace GFx
{
class MovieDefImpl
{
public:
    class BindTaskData
    {
    public:
        void UpdateBindingFrame(unsigned a_frame, unsigned a_flags);  // compared: 0xd82b90

        std::uint8_t unk00[0xe8];  // 00
        unsigned unkE8;  // E8
        unsigned unkEC;  // EC
    };
};
}
}
