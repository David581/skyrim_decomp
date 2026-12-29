// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// NiPath, GetCurrentWorkingDirectory: CRASHLOGGER_PDB(59818@2026.10.24)
// _getcwd: the C runtime function that the call reaches through the import table
// a_path, a_size: GUESS(low)
#pragma once

#include <cstddef>

class NiPath
{
public:
    static bool GetCurrentWorkingDirectory(char* a_path, std::size_t a_size);
};
