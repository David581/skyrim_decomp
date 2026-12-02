// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// TESFullName, LoadFullNameChunk, fullName, BSFixedString, TESFile, GetTESChunkID: CRASHLOGGER_PDB(59818@2026.10.24)
// LoadFromFile: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESFile {
public:
    std::uint32_t GetTESChunkID();
};

class BSFixedString {
public:
    void LoadFromFile(TESFile* file);

    std::uint64_t unk00;
};

class TESFullName {
public:
    static void LoadFullNameChunk(TESFullName* fullName, TESFile* file);

    std::uint64_t unk00;
    BSFixedString fullName;
};

static_assert(offsetof(TESFullName, fullName) == 0x8, "TESFullName::fullName offset");
static_assert(sizeof(TESFullName) == 0x10, "TESFullName size");
