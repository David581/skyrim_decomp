// Near miss: 75.37% | register-schedule
// Source exposure: mixed (local observations, cited community declarations in the included headers, CrashLogger PDB names and names from the 2013 linker map).
// Code origin: original reconstruction for the pinned build.
// SPDX-License-Identifier: CC0-1.0
// 0x9baae0 SkyrimScript::DataFileHandleReaderWriter::ReadFormID
// Adapted bodies: none known; the included headers disclose their own origin-check similarities.
// local and parameter names: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "include/9baae0/DataFileHandleReaderWriter_9baae0.h"
#include "include/9baae0/BSStorage_9bb300.h"
#include "include/9baae0/TESForm.h"

// Reads a form ID and maps its file index to the compiled load order.
bool SkyrimScript::DataFileHandleReaderWriter::ReadFormID(const BSStorage& a_storage, std::uint32_t& a_formID) const
{
    const bool success = a_storage.Read(a_formID) == BSStorage::ErrorCode::kNone;
    if (success) {
        TESForm::AddCompileIndex(a_formID, unk08);
    } else {
        a_formID = 0;
    }
    return success;
}
