// Source exposure: mixed (the pinned image listing; CrashLogger PDB names labelled below).
// Code origin: original, from the pinned image listing.
// UISaveLoadManager: CRASHLOGGER_PDB(59818@2026.10.24); its members are guesses
// Function990270, Function98f410: GUESS(low)
// BGSSaveLoadManager, BGSSaveLoadFileEntry, SaveGameArray, g_saveLoadManager, Function990190, Function6239f0, Function6145c0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

namespace ReconstructedBGSSaveLoadManager {

class BGSSaveLoadFileEntry {
public:
    void Function6145c0();
};

struct SaveGameArray {
    BGSSaveLoadFileEntry** data;
    std::uint64_t unk08;
    std::uint32_t size;
};

static_assert(offsetof(SaveGameArray, data) == 0x00, "SaveGameArray::data offset");
static_assert(offsetof(SaveGameArray, size) == 0x10, "SaveGameArray::size offset");

class BGSSaveLoadManager {
public:
    SaveGameArray* Function6239f0();
};

extern BGSSaveLoadManager* g_saveLoadManager;

}

class UISaveLoadManager {
public:
    void Function990190(std::uint32_t a_index);
    bool Function990270();
    void Function98f410();
};
