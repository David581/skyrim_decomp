// Source exposure: mixed (community declarations; CrashLogger PDB names; the public Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESDataHandler, BSSimpleList, TESFile: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// TESDataHandler::files: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the list of data files at 0xD60 (RE/T/TESDataHandler.h)
// BSSimpleList::item, BSSimpleList::next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the members of the list node CommonLibSSE-NG declares, here placed directly in the list head
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140130000_0_o2.cpp:201 TESFile::SetDependenciesChecked (the parameter a_parent and the numbers of the masters; CC0-1.0)
// TESDataHandler::RegenFileListIndexTables, TESFile::ResolveMasters: CRASHLOGGER_PDB(59818@2026.10.24)
// TESFile::ResolveMastersRecursive, TESFile::ReadHeader, TESFile::IsHigherVersionThanSupported, TESFile::mastersData: CRASHLOGGER_PDB(59818@2026.10.24)
// TESFile::recordFlags, TESFile::masters, TESFile::masterCount, TESFile::masterPtrs, kChecked, kActive: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESFile::GetEntry: GUESS(low); the name of the merged unit unmapped/support/Obj1cbc90.h, which has the same body at 0x1cbc90; the sibling calls it GetIndexFile
// TESFile::unk000, TESFile::unk43C, TESFile::unk464, a_parent, a_index: GUESS(low)
// Adapted bodies: TESFile::GetEntry, from GetIndexFile of momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140130000_0_o2.cpp:187 (CC0-1.0)
// TESDataHandler::unk00, a_files, a_flag, node: GUESS(low); the parameter types of ResolveMasters are read from the call, its result is not used
#pragma once

#include <cstddef>
#include <cstdint>

template <class T>
class BSSimpleList
{
public:
    T             item;  // 00
    BSSimpleList* next;  // 08
};

// A plugin file. It names the files it depends on, its masters.
class TESFile
{
public:
    // Bits of recordFlags.
    static constexpr std::uint32_t kChecked = 1 << 2;  // its masters were looked at
    static constexpr std::uint32_t kActive = 1 << 3;

    void ResolveMasters(BSSimpleList<TESFile*>* a_files, bool a_flag);  // compared callee: 0x1cbaf0
    bool ResolveMastersRecursive();                                     // compared: 0x1cc550
    void ReadHeader(TESFile* a_parent);                                 // callee at 0x1caf90; what it returns is not known
    bool IsHigherVersionThanSupported() const;                          // compared callee: 0x1cb8e0

    // The master with this number, counted from one, or null when there is none. Number 0 is the file itself.
    TESFile* GetEntry(std::uint32_t a_index)
    {
        if (a_index > masterCount) {
            return nullptr;
        }
        if (a_index == 0) {
            return this;
        }
        if (!masterPtrs) {
            return nullptr;
        }
        return masterPtrs[a_index - 1];
    }

    std::uint8_t                 unk000[0x438];  // 000
    std::uint32_t                recordFlags;    // 438
    std::uint32_t                unk43C;         // 43C
    BSSimpleList<const char*>    masters;        // 440
    BSSimpleList<std::uint64_t*> mastersData;    // 450
    std::uint32_t                masterCount;    // 460
    std::uint32_t                unk464;         // 464
    TESFile**                    masterPtrs;     // 468
};
static_assert(offsetof(TESFile, recordFlags) == 0x438, "TESFile::recordFlags offset");
static_assert(offsetof(TESFile, masters) == 0x440, "TESFile::masters offset");
static_assert(offsetof(TESFile, masterPtrs) == 0x468, "TESFile::masterPtrs offset");

class TESDataHandler
{
public:
    void RegenFileListIndexTables();  // compared: 0x1be710

    std::uint8_t           unk00[0xD60];  // 00
    BSSimpleList<TESFile*> files;         // D60
};
static_assert(offsetof(TESDataHandler, files) == 0xD60, "TESDataHandler::files offset");
static_assert(sizeof(BSSimpleList<TESFile*>) == 0x10, "BSSimpleList size");
