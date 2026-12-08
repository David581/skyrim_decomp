// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// deflateInit_: CRASHLOGGER_PDB(59818@2026.10.24)
// deflateInit2_: GUESS(low)
#pragma once

int deflateInit_(void* a_strm, int a_level, const char* a_version, int a_streamSize);

int deflateInit2_(void* a_strm, int a_level, int a_method, int a_windowBits, int a_memLevel, int a_strategy, const char* a_version, int a_streamSize);
