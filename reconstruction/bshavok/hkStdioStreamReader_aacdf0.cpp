// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and sibling symbol-file names labelled below).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-root-includes.json
// 0xaacdf0 hkStdioStreamReader::hkStdioStreamReader
// CI hash: 0xaacdf0 ??0hkStdioStreamReader@@QEAA@PEBD@Z
// Adapted bodies: none
#include "hkStdioStreamReader_aacdf0.h"

// Opens the file and notes whether that worked.
hkStdioStreamReader::hkStdioStreamReader(const char* a_name) :
    isOk(true)
{
    m_handle = std::fopen(a_name, g_readMode_aacdf0);
    isOk = m_handle != nullptr;
}
