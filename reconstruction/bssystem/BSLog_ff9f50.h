// Source exposure: mixed (the public Fallout 4 sibling source (f4_decomp); community declarations through the included headers; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; the strings are plain character pointers here, and the layout follows the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSLog::CycleLog from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cf0000_3_f4.cpp (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cf0000_3_f4.cpp:109
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c80000_2_f4.cpp:33 resembles BSSystemFile::IsGood (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSLog, WriteEntry, CycleLog, MakeLogFilename, kLog, sLogName, sLogPath, bAddTimestamps, uiLogsToKeep, kBufferLock, pBuffer, uiBufferSizeC, pWritePos, pReadPos, bFolderExists, bFileOpen: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSSystemFile, uiFlags, hFile: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// FormatString, a_buffer, a_size, a_format, DeleteFile_ec0250, RenameFile_ec02b0, CreateFolders_ffaa40, kWrite, kCreateAlways, a_access, a_open, a_flag, a_from, a_to, a_replace, a_other, a_path, a_name, a_index, a_destination, unk04, the names of the global strings, a_entry, a_flush, IsGood: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSpinLockGuard_9c2260.h"

// The path of a log file: folder, name; the second form also takes the number of an older log.
extern const char g_logPathFormat_1a71640[];
extern const char g_oldLogPathFormat_1a71630[];

// The first and last lines of a log file.
extern const char g_logCycledClosed_1a71618[];
extern const char g_logCycledOpenFormat_1a71650[];
extern const char g_logOpenedFormat_1a71668[];
extern const char g_logPlatform_1a7164c[];

// Creates a folder and the ones above it; callee at 0xffaa40.
void CreateFolders_ffaa40(const char* a_path);

// Writes formatted text into a buffer; callee at 0x118990.
int FormatString(char* a_buffer, std::size_t a_size, const char* a_format, ...);

// Opens a file on disk, or stands for no file.
class BSSystemFile
{
public:
    BSSystemFile();  // callee at 0xec0190
    BSSystemFile(const char* a_path, std::uint32_t a_access, std::uint32_t a_open, bool a_flag, std::uint64_t a_size);  // callee at 0xebfd70
    ~BSSystemFile();  // callee at 0xebfdc0

    BSSystemFile& operator=(BSSystemFile&& a_other);  // callee at 0xec01e0

    static std::uint32_t DeleteFile_ec0250(const char* a_path);                                   // callee at 0xec0250
    static std::uint32_t RenameFile_ec02b0(const char* a_from, const char* a_to, bool a_replace);  // callee at 0xec02b0

    // Whether the last operation on the file worked.
    bool IsGood() const
    {
        return (uiFlags & 0x5FFFFFFF) == 0;
    }

    std::uint32_t uiFlags;  // 00
    std::uint32_t unk04;    // 04
    void*         hFile;    // 08
};
static_assert(sizeof(BSSystemFile) == 0x10, "BSSystemFile size");

// A text log that keeps a few of its older files.
class BSLog
{
public:
    enum : std::uint32_t
    {
        kWrite = 2,
        kCreateAlways = 2
    };

    void CycleLog();                                     // compared: 0xff9f50
    bool WriteEntry(const char* a_entry, bool a_flush);  // callee at 0xffa1a0

    // The path of an older log; the number says how many logs were started after it.
    static void MakeLogFilename(const char* a_path, const char* a_name, std::uint32_t a_index, char (&a_destination)[260])
    {
        FormatString(a_destination, sizeof(a_destination), g_oldLogPathFormat_1a71630, a_path, a_name, a_index);
    }

    const char*   sLogName;        // 00
    const char*   sLogPath;        // 08
    bool          bAddTimestamps;  // 10
    std::uint32_t uiLogsToKeep;    // 14
    BSSpinLock    kBufferLock;     // 18
    char*         pBuffer;         // 20
    std::uint32_t uiBufferSizeC;   // 28
    char*         pWritePos;       // 30
    char*         pReadPos;        // 38
    bool          bFolderExists;   // 40
    bool          bFileOpen;       // 41
    BSSystemFile  kLog;            // 48
};
static_assert(offsetof(BSLog, kBufferLock) == 0x18, "BSLog::kBufferLock offset");
static_assert(offsetof(BSLog, bFolderExists) == 0x40, "BSLog::bFolderExists offset");
static_assert(offsetof(BSLog, kLog) == 0x48, "BSLog::kLog offset");
