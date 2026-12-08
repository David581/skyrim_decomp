// Near miss: 61.67% | register-schedule
// Source exposure: mixed (local observations, cited community declarations in the included headers, CrashLogger PDB names and names from the 2013 linker map).
// Code origin: original reconstruction for the pinned build.
// SPDX-License-Identifier: CC0-1.0
// 0x9baa60 SkyrimScript::DataFileHandleReaderWriter::WriteFormID
// Adapted bodies: none.
// local and parameter names: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "include/9baa60/DataFileHandleReaderWriter_9baa60.h"
#include "include/9baa60/BSStorage_9bb300.h"

// Writes the form ID as a full storage word.
bool SkyrimScript::DataFileHandleReaderWriter::WriteFormID(BSStorage& a_storage, std::uint32_t a_formID) const
{
    return a_storage.Write(a_formID) == BSStorage::ErrorCode::kNone;
}
