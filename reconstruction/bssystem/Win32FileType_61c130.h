// Source exposure: mixed (the pinned image listing; CrashLogger PDB names labelled below).
// Code origin: original, from the pinned image listing.
// Win32FileType, Function61c130, SaveGameBuffer, g_skyrimVM, kLoadGameErrorFormat: GUESS(low)
// LogLoadGameError, SkyrimVM, SavePapyrusVM: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstdint>

struct SaveGameBuffer {
    SaveGameBuffer();
    ~SaveGameBuffer();

    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
    std::uint64_t unk20;
    std::uint64_t unk28;
    std::uint64_t unk30;
};

static_assert(sizeof(SaveGameBuffer) == 0x38, "SaveGameBuffer size mismatch");

class SkyrimVM {
public:
    void SavePapyrusVM(SaveGameBuffer* a_buffer);
};

extern SkyrimVM* g_skyrimVM;
extern const char kLoadGameErrorFormat[];

void LogLoadGameError(const char* a_message, std::uint32_t a_type);

class Win32FileType {
public:
    static bool Function61c130(std::uint32_t a_type);
};
