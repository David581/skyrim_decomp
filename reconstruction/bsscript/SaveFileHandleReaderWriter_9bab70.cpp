// Source exposure: mixed (local binary analysis and names from the 2013 map).
// Code origin: original reconstruction.
// SPDX-License-Identifier: CC0-1.0
// 0x9bab70 SkyrimScript::SaveFileHandleReaderWriter::WriteFormID
// Adapted bodies: none.
// local and parameter names: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "SaveFileHandleReaderWriter_9bab70.h"

// Writes a form ID in save-file format.
bool SkyrimScript::SaveFileHandleReaderWriter::WriteFormID(BSStorage& a_storage, std::uint32_t a_formID) const
{
    return WriteFormIDToSave(a_storage, a_formID);
}
