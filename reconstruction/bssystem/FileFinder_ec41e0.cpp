// Source exposure: mixed (CrashLogger PDB declarations; pinned-image observations).
// Code origin: original reconstruction from CrashLogger PDB declarations and pinned-image observations.
// SPDX-License-Identifier: CC0-1.0
// 0xec41e0 FileFinder::PlatformGetFileTime
// Adapted bodies: none
#include "FileFinder_ec41e0.h"

namespace
{
    struct WIN32_FIND_DATAA
    {
        std::uint32_t dwFileAttributes;
        _FILETIME ftCreationTime;
        _FILETIME ftLastAccessTime;
        _FILETIME ftLastWriteTime;
        std::uint32_t nFileSizeHigh;
        std::uint32_t nFileSizeLow;
        std::uint32_t dwReserved0;
        std::uint32_t dwReserved1;
        char cFileName[260];
        char cAlternateFileName[14];
    };
    static_assert(sizeof(WIN32_FIND_DATAA) == 0x140, "WIN32_FIND_DATAA size");
}

extern "C" {
    __declspec(dllimport) void* __stdcall FindFirstFileA(const char* lpFileName, void* lpFindFileData);
    __declspec(dllimport) int __stdcall FindClose(void* hFindFile);
}

bool FileFinder::PlatformGetFileTime(char* path, _FILETIME& outTime)
{
    WIN32_FIND_DATAA findData;
    void* handle = FindFirstFileA(path, &findData);
    if (handle != reinterpret_cast<void*>(-1)) {
        outTime = findData.ftLastWriteTime;
        FindClose(handle);
        return true;
    }
    return false;
}
