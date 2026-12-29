// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling names through bscore/AutoMemContext.h and the other included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the save manager and its requests come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSWin32SaveDataSystemUtility_62a300, CreateSaveDirectory, PrepareFileSavePath, a_pathName, a_ignoreINI, a_fileName, a_dst, a_tmpSave: GUESS(low) STANDIN; a partial view of BSWin32SaveDataSystemUtility with the names of CommonLibSSE-NG
// BGSSaveLoadManagerEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSLoadGameBuffer_62a300: GUESS(low) STANDIN; a view of BGSLoadGameBuffer, a class that the run-time type information names
// SaveThread_62a300, ProcessRequest, SaveFile_62a300, SaveFilePointer_62a300, SaveFileInfo_62a300, FileRequest_62a300, CharacterRequest_62a300, EntryRequest_62a300, SaveFileVisitor_62a300, RequestType_62a300: GUESS(low) STANDIN
// eventType, isFinished, Unk_*, unk*, get, release, addressOf, _file, name, info, file, key, entry, manager, buffer, bufferSize, path, visitor, request, a_*, k*, SendEvent62f290, ReadSaveHeader61f310, Finish159b530, VisitSaveFiles62ac20, GetSaveDataSystemUtility, g_*: GUESS(low)
#pragma once

#include "bscore/AutoMemContext.h"
#include "skyrim_shared/saveload/BGSSaveLoadManager.h"

#include <cstddef>
#include <cstdint>

struct BGSSaveLoadManagerEvent
{
    std::uint8_t eventType;   // 00
    bool         isFinished;  // 01
};

// Tells the listeners of the manager. The BSTEventSource of BGSSaveLoadManager.h has no function for it.
void SendEvent62f290(BSTEventSource<BGSSaveLoadManagerEvent>& a_source, const BGSSaveLoadManagerEvent& a_event);  // callee at 0x62f290

// An open file of a saved game. Only the way to delete it is known here.
class SaveFile_62a300
{
public:
    virtual ~SaveFile_62a300();  // 00

    void Finish159b530();  // callee at 0x159b530; guess: does the rest of the work after the header was read
};

// Owns a file of a saved game.
class SaveFilePointer_62a300
{
public:
    explicit SaveFilePointer_62a300(SaveFile_62a300* a_file) : _file(a_file) {}
    SaveFilePointer_62a300(const SaveFilePointer_62a300&) = delete;
    ~SaveFilePointer_62a300() { delete _file; }  // 0x614ac0

    SaveFile_62a300* get() const { return _file; }
    SaveFile_62a300* operator->() const { return _file; }

private:
    SaveFile_62a300* _file;  // 00
};

// The merged declarations of this class do not have its constructor together with the members read here.
class BGSLoadGameBuffer_62a300
{
public:
    BGSLoadGameBuffer_62a300();           // callee at 0x637820
    virtual ~BGSLoadGameBuffer_62a300();  // 00, callee at 0x637850

    void*         buffer;      // 08
    void*         heap;        // 10
    std::uint32_t bufferSize;  // 18
    std::uint32_t unk1C;       // 1C
    std::uint32_t unk20;       // 20
    std::uint32_t unk24;       // 24
};
static_assert(sizeof(BGSLoadGameBuffer_62a300) == 0x28, "BGSLoadGameBuffer_62a300 size");

bool ReadSaveHeader61f310(SaveFile_62a300* a_file, BGSLoadGameBuffer_62a300* a_buffer);  // callee at 0x61f310

// How a file is to be written or read; the merged Obj159b3b0 has the functions that fill it.
struct SaveFileInfo_62a300
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};

// The merged declarations of this class do not have the last two functions with their arguments.
class BSWin32SaveDataSystemUtility_62a300
{
public:
    virtual ~BSWin32SaveDataSystemUtility_62a300();  // 00
    virtual bool CreateSaveDirectory(const char* a_pathName, bool a_ignoreINI);  // 01
    virtual int PrepareFileSavePath(const char* a_fileName, char* a_dst, bool a_tmpSave, bool a_ignoreINI);  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
    virtual void Unk_08();  // 08
    virtual void Unk_09();  // 09
    virtual void Unk_0A();  // 0A
    virtual void Unk_0B();  // 0B
    virtual void Unk_0C();  // 0C
    virtual void Unk_0D(SaveFilePointer_62a300& a_file, SaveFileInfo_62a300& a_info, const void* a_header, std::size_t a_headerSize);  // 0D
    virtual void Unk_0E();  // 0E
    virtual void Unk_0F(const char* a_path, SaveFileInfo_62a300& a_info);  // 0F
};

BSWin32SaveDataSystemUtility_62a300* GetSaveDataSystemUtility();  // callee at 0x159a8d0

// The type word of a request.
enum RequestType_62a300 : std::uint32_t
{
    kClearList = 0x10008000,
    kFinishFile = 0x40000001,
    kFileByName = 0x40000004,
    kFillNames = 0x50000008,
    kFillList = 0x50000020,
    kLoadEntry = 0x50001000
};

// Asks for work on one file of a saved game.
class FileRequest_62a300 : public bgs::saveload::Request
{
public:
    FixedString260      name;  // 018
    SaveFileInfo_62a300 info;  // 130
    SaveFile_62a300*    file;  // 148; goes to the thread together with the request
};
static_assert(offsetof(FileRequest_62a300, name) == 0x18, "FileRequest_62a300::name offset");
static_assert(offsetof(FileRequest_62a300, info) == 0x130, "FileRequest_62a300::info offset");
static_assert(offsetof(FileRequest_62a300, file) == 0x148, "FileRequest_62a300::file offset");

// Asks for the list of the saved games of one character.
class CharacterRequest_62a300 : public bgs::saveload::Request
{
public:
    BGSSaveLoadManager::CharacterKey key;  // 18
};
static_assert(offsetof(CharacterRequest_62a300, key) == 0x18, "CharacterRequest_62a300::key offset");

// Asks for the work of 0x614660 on an entry of the list.
class EntryRequest_62a300 : public bgs::saveload::Request
{
public:
    BGSSaveLoadFileEntry* entry;  // 18
};
static_assert(offsetof(EntryRequest_62a300, entry) == 0x18, "EntryRequest_62a300::entry offset");

void Function614660(BGSSaveLoadFileEntry* a_entry);  // callee at 0x614660

// Is called with every file that is found.
struct SaveFileVisitor_62a300
{
    BGSSaveLoadManager* manager;  // 00
};

void VisitSaveFiles62ac20(const char* a_pattern, SaveFileVisitor_62a300& a_visitor);  // callee at 0x62ac20

extern BGSSaveLoadManager* g_saveLoadManager3223e60;    // data at 0x3223e60
extern const char          g_anyNamePattern17f5d58[];   // data at 0x17f5d58
extern const char*         g_saveFileExtension1b51d18;  // data at 0x1b51d18

// The merged BGSSaveLoadManager::Thread of BGSSaveLoadManager.h does not declare this function.
class SaveThread_62a300 : public BGSSaveLoadManager::Thread
{
public:
    // Does what a request asks for.
    void ProcessRequest(const BSTSmartPointer<bgs::saveload::Request>& a_request);  // compared: 0x62a300
};
