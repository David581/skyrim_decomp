// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x1c35d0 TESDataHandler::GetCompiledFile
// CI hash: 0x1c35d0 ?GetCompiledFile@TESDataHandler@@QEAAPEAVTESFile@@I@Z
// Adapted bodies: none
#include "TESDataHandler_1c35d0.h"

// Owner: the file name suggests this class; the CrashLogger name is TESDataHandler::GetCompiledFile
// and the function reads only TESDataHandler fields, so the class is kept.
// Returns the entry at a_index, or null when a_index is not below the count.
TESFile* TESDataHandler::GetCompiledFile(std::uint32_t a_index)
{
    if (a_index < compiledFileCount) {
        return compiledFiles[a_index];
    }
    return nullptr;
}
