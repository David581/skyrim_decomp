// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through InstalledContentWorker60b680_60b680.h, community declarations).
// Code origin: original reconstruction from the pinned image listing; the fixed-size string and the file search follow the merged units bsscript/ConsoleFunctions_37fdb0.h and unmapped/support/FileSearch_ec0ce0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// WIN32_FIND_DATAA, fileAttributes, creationTime, lastAccessTime, lastWriteTime, fileSizeHi, fileSizeLo, reserved0, reserved1, fileName: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; the directory search record of the system
// InstalledContentWorker_60bb90, ScanDataFolder, ContentFileVisitor, VisitFiles, VisitResult, kContinue, FileSearch_60bb90, Next, ErrorCode, kNone, FileTime_60bb90, FixedString260, Format, FormatText: GUESS(low)
// BSGameDataSystemUtility_60bb90: STANDIN EXE_RTTI; its members and slots are those of the merged skyrim_shared/saveload/BGSSaveLoadManager_6273f0.h
// Function15999d0, modFolder, Slot01, Slot02, Slot03, Slot04, Slot05, unk008, unk009, unk00A, unk00C, unk010, unk430, unk438, unk440, unk448, unk450: GUESS(low)
// worker, find, data, path, error, unk250, buffer, size, capacity, shortName, dwLow, dwHigh, kNormalFile, g_dataFolderFormat18f46d8, g_pathFormat1905aa8, g_emptyText1b58020: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "InstalledContentWorker60b680_60b680.h"

extern const char g_dataFolderFormat18f46d8[];
extern const char g_pathFormat1905aa8[];
extern const char g_emptyText1b58020[];

int FormatText(char* a_buffer, std::size_t a_size, const char* a_format, ...);  // callee at 0x118990

// A string held in its own fixed buffer.
struct FixedString260
{
    // Starts with no text.
    FixedString260() : data(nullptr), size(0), capacity(0) {}

    // Forgets the text; an out-of-line copy of it is at 0x19aa10.
    ~FixedString260()
    {
        if (data) {
            data = nullptr;
        }
    }

    // noexcept: as the merged bshavok/bhkRigidBody_10572a0.h declares it, where the note gives the evidence (a formatter that cannot throw).
    void Format(const char* a_format, ...) noexcept;  // callee at 0x1c9390

    // Returns the text, or the empty text when there is none.
    const char* c_str() const { return data ? data : g_emptyText1b58020; }

    char          buffer[260];  // 000
    char*         data;         // 108
    std::uint16_t size;         // 110
    std::uint16_t capacity;     // 112
};
static_assert(sizeof(FixedString260) == 0x118, "FixedString260 size");

// The object that knows the folders of the game; what follows the folder is left out, a partial view.
class BSGameDataSystemUtility_60bb90
{
public:
    static BSGameDataSystemUtility_60bb90* Function15999d0();  // callee at 0x15999d0

    virtual ~BSGameDataSystemUtility_60bb90();  // 00
    virtual void Slot01();                      // 01
    virtual void Slot02();                      // 02
    virtual void Slot03();                      // 03
    virtual void Slot04();                      // 04
    virtual void Slot05();                      // 05

    bool          unk008;          // 008
    bool          unk009;          // 009
    bool          unk00A;          // 00A
    std::uint32_t unk00C;          // 00C
    char          unk010[0x420];   // 010; starts as an empty text
    std::uint64_t unk430;          // 430
    std::uint32_t unk438;          // 438
    std::uint64_t unk440;          // 440
    std::uint64_t unk448;          // 448
    std::uint32_t unk450;          // 450
    char          modFolder[260];  // 454; guess: the folder of the mod files
};
static_assert(offsetof(BSGameDataSystemUtility_60bb90, modFolder) == 0x454, "BSGameDataSystemUtility_60bb90::modFolder offset");

struct FileTime_60bb90
{
    std::uint32_t dwLow;   // 0
    std::uint32_t dwHigh;  // 4
};

struct WIN32_FIND_DATAA
{
    std::uint32_t   fileAttributes;  // 000
    FileTime_60bb90 creationTime;    // 004
    FileTime_60bb90 lastAccessTime;  // 00C
    FileTime_60bb90 lastWriteTime;   // 014
    std::uint32_t   fileSizeHi;      // 01C
    std::uint32_t   fileSizeLo;      // 020
    std::uint32_t   reserved0;       // 024
    std::uint32_t   reserved1;       // 028
    char            fileName[260];   // 02C
    char            shortName[14];   // 130
};
static_assert(sizeof(WIN32_FIND_DATAA) == 0x140, "WIN32_FIND_DATAA size");

// Walks through the files of a folder; the merged view of this class has no constructor and does not name the file.
class FileSearch_60bb90
{
public:
    // guess: only the number is known.
    enum ErrorCode : std::uint32_t
    {
        kNone = 0,
    };

    // The attributes of a plain file: normal, or to be archived.
    static constexpr std::uint32_t kNormalFile = 0x80 | 0x20;

    explicit FileSearch_60bb90(const char* a_folder);  // callee at 0xec0af0
    ~FileSearch_60bb90();                              // callee at 0xec0b30

    ErrorCode Next(bool& a_done);  // callee at 0xec0ce0

    void*            find;       // 000
    WIN32_FIND_DATAA data;       // 008
    char             path[260];  // 148
    ErrorCode        error;      // 24C
    std::uint32_t    unk250;     // 250; the constructor clears it
};
static_assert(offsetof(FileSearch_60bb90, error) == 0x24C, "FileSearch_60bb90::error offset");
static_assert(sizeof(FileSearch_60bb90) == 0x258, "FileSearch_60bb90 size");

// What a visitor wants next. guess: only the number is known.
enum VisitResult : std::int32_t
{
    kContinue = 1,
};

// Hands the files it is called for to the worker.
struct ContentFileVisitor
{
    VisitResult operator()(const char* a_path) const;  // callee at 0x60cfd0

    InstalledContentWorker60b680* worker;  // 00
};

// Calls a visitor with the path of every plain file of a folder, until the visitor stops; returns what it wanted last.
template <class F>
VisitResult VisitFiles(const char* a_folder, const F& a_visitor)
{
    VisitResult       result = kContinue;
    FileSearch_60bb90 search(a_folder);
    if (search.error == FileSearch_60bb90::kNone) {
        bool done = false;
        while (result == kContinue && !done && search.error == FileSearch_60bb90::kNone) {
            if (search.Next(done) == FileSearch_60bb90::kNone && !done && (search.data.fileAttributes & FileSearch_60bb90::kNormalFile) != 0) {
                char filePath[260];
                FormatText(filePath, sizeof(filePath), g_pathFormat1905aa8, a_folder, search.data.fileName);
                result = a_visitor(filePath);
            }
        }
    }
    return result;
}

// The worker with the one function that is compared here.
class InstalledContentWorker_60bb90 : public InstalledContentWorker60b680
{
public:
    void ScanDataFolder();  // compared: 0x60bb90
};
