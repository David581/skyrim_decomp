// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// TESFile, PlayerCharacter, BSContainer::ForEachResult, kStop, kContinue: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// compiledFileCollection: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESFileCollection, TESFileCollection::files, TESFileCollection::smallFiles: CRASHLOGGER_PDB(59818@2026.10.24)
// Function1bfa00, Owner_1bfa00, a_dataHandler, a_checkPlayer, FileArray1bfa00, FileArray1bfa00::ForEach, data, capacity, unk0C, size, FileVisitor1bfa00, FileVisitor1bfa00::found, unk000, unkFlagsBED, kFlagBED_3, g_playerCharacterSingleton: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESFile;

namespace BSContainer
{
    enum class ForEachResult
    {
        kStop     = 0,
        kContinue = 1
    };
}

// Sets the flag it points at when it meets a file that qualifies, which also ends the walk.
struct FileVisitor1bfa00
{
    bool& found;  // 00
};

// An array of plugin files: element pointer, capacity and size.
struct FileArray1bfa00
{
    BSContainer::ForEachResult ForEach(FileVisitor1bfa00& a_visitor);  // callee at 0x1c55b0

    TESFile**     data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
};
static_assert(sizeof(FileArray1bfa00) == 0x18, "FileArray1bfa00 size");

struct TESFileCollection
{
    FileArray1bfa00 files;       // 00
    FileArray1bfa00 smallFiles;  // 18
};
static_assert(sizeof(TESFileCollection) == 0x30, "TESFileCollection size");

// The part of the data handler that holds the plugin files. guess: TESDataHandler itself; the menu unit derives its view
// of that class from this one.
struct Owner_1bfa00
{
    std::uint8_t      unk000[0xD70];           // 000
    TESFileCollection compiledFileCollection;  // D70
};
static_assert(offsetof(Owner_1bfa00, compiledFileCollection) == 0xD70, "Owner_1bfa00::compiledFileCollection offset");

class PlayerCharacter
{
public:
    enum : std::uint8_t
    {
        kFlagBED_3 = 1 << 3
    };

    std::uint8_t unk000[0xBED];  // 000
    std::uint8_t unkFlagsBED;    // BED
};
static_assert(offsetof(PlayerCharacter, unkFlagsBED) == 0xBED, "PlayerCharacter::unkFlagsBED offset");

extern PlayerCharacter* g_playerCharacterSingleton;  // 0x3230778

bool Function1bfa00(Owner_1bfa00* a_dataHandler, bool a_checkPlayer);  // compared: 0x1bfa00
