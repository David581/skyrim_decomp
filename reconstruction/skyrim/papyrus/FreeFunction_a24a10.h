// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// GetFormFromFile: CRASHLOGGER_PDB(59818@2026.10.24); papyrus__Game::GetFormFromFile_140972E10
// StaticFunctionTag, VMState, VMState::Slot01, VMState::LogError, FileName, FileName::data, ModFile, Form, DataHandler, g_dataHandler, FindModFile, IsModFileLoaded, ResolveFormId, LookupFormById, FormatString, GetFormFromFile, kFileNotLoadedFormat: GUESS(low) STANDIN
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct StaticFunctionTag {
};

class VMState {
public:
    virtual ~VMState();
    virtual void Slot01();
    virtual void LogError(const char* message, std::uint32_t stackId, std::uint32_t severity);
};

struct FileName {
    const char* data;
};

class ModFile;
class Form;
class DataHandler;

extern DataHandler* g_dataHandler;

ModFile* FindModFile(DataHandler* handler, const char* name);  // callee at 0x1bd730, declared only
bool IsModFileLoaded(ModFile* file);  // callee at 0x1cc700, declared only
void ResolveFormId(ModFile* file, std::uint32_t* formId);  // callee at 0x1ce440, declared only
Form* LookupFormById(std::uint32_t formId);  // callee at 0x1e4860, declared only
int FormatString(char* buffer, std::size_t size, const char* format, ...);  // callee at 0x118990, declared only

// The error format text lives in the image; declared only.
extern const char kFileNotLoadedFormat[];

// Looks up a form by local id in the named plugin, logging an error when the file is not loaded.
Form* GetFormFromFile(VMState* vm, std::uint32_t stackId, StaticFunctionTag* tag, std::uint32_t formId, FileName* fileName);  // compared: 0xa24a10
