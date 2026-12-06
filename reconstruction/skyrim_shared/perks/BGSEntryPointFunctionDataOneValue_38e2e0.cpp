// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x38e2e0 BGSEntryPointFunctionDataOneValue::LoadFunctionData
// Adapted bodies: none
#include "BGSEntryPointFunctionDataOneValue_38e2e0.h"

#include <intrin.h>

static const std::uint32_t kRecordKindOneValue = 4;

bool BGSEntryPointFunctionDataOneValue::LoadFunctionData(BGSLoadFormBuffer* a_buffer)
{
    if (a_buffer->recordKind != kRecordKindOneValue) {
        return false;
    }
    a_buffer->ReadBytes(&data, 4);
    if (a_buffer->swapBytes) {
        // The stored dword is big endian, so the loaded value is byte swapped.
        data = _byteswap_ulong(data);
    }
    return true;
}
