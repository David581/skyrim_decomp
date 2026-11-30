// Source exposure: mixed (names from the CrashLogger PDB; the pinned image listing).
// Code origin: original
// SPDX-License-Identifier: CC0-1.0
// 0xd82b90 Scaleform::GFx::MovieDefImpl::BindTaskData::UpdateBindingFrame
// Adapted bodies: none
#include "BindTaskData_d82b90.h"

namespace Scaleform
{
namespace GFx
{
// Both frames are stored, the flag word first.
void MovieDefImpl::BindTaskData::UpdateBindingFrame(unsigned a_frame, unsigned a_flags)
{
    unkEC = a_flags;
    unkE8 = a_frame;
}
}
}
