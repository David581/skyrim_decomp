// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0xa996f0 deflateInit_
// CI hash: 0xa996f0 ?deflateInit_@@YAHPEAXHPEBDH@Z
// Adapted bodies: none
#include "FreeFunction_a996f0.h"

// Calls the initialiser with fixed method, window size, memory level and strategy values,
// and passes the stream, level, version string and stream size through unchanged.
int deflateInit_(void* a_strm, int a_level, const char* a_version, int a_streamSize)
{
    return deflateInit2_(a_strm, a_level, 8, 15, 8, 0, a_version, a_streamSize);
}
