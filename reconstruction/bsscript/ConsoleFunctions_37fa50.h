// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the sources of the included header, named there).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConsoleFunctions: GUESS(low); a static container for console command handlers; the original owner is unverified
// ConsoleFunctions::ExtractMod: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name without its old-build address suffix
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// a_paramInfo, a_scriptData, a_thisObj, a_containingObj, a_scriptObj, a_locals, a_opcodeOffsetPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of Script::ParseParameters there
// Script, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; declared as in the merged unit bsscript/ConsoleFunctions_37fdb0.h
// FixedString260, FixedString260::Format, FixedString260::c_str, buffer, data, size, capacity, a_format: GUESS(low) STANDIN; declared as in the merged unit bsscript/ConsoleFunctions_37fdb0.h
// BSString: from bscore/BSString_60b4f0.h, labelled there
// BSGameDataSystemUtility: EXE_RTTI STANDIN; the members up to the one this command reads, as in the merged unit skyrim_shared/saveload/BGSSaveLoadManager_6273f0.h
// Slot01, Slot02, Slot03, Slot04, Slot05, unk008, unk009, unk00A, unk00C, unk010, unk430, unk438, unk440, unk448, unk450, modFolder: GUESS(low); as that unit names them
// Function15999d0: GUESS(low); the accessor of the one such object
// Function5b32d0, a_manifestPath, a_scriptPath: GUESS(low); presumably unpacks the add-on; the merged unit unmapped/leaves/ReturnLeaf5b32d0.h gives the function a placeholder owner
// g_text20b4760: GUESS(low); a text pointer printed into the paths, as in the merged unit bsscript/ConsoleFunctions_37fdb0.h
// g_format1843290, g_format1843298, g_format18432b0: GUESS(low); the formats of the add-on directory, of its manifest and of its compiled script
// kNameSize, modName, directory, manifestPath, scriptPath, folder, system: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSString_60b4f0.h"

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;
class TESObjectREFR;

// A string held in its own fixed buffer.
struct FixedString260
{
    // Starts with no text.
    FixedString260() : data(nullptr), size(0), capacity(0) {}

    // Forgets the text.
    // NOTE: original clears the pointer although the string goes away; its destructor is at 0x19aa10.
    ~FixedString260()
    {
        data = nullptr;
    }

    // noexcept: as the merged bsscript/ConsoleFunctions_37fdb0.h declares it (a formatter that cannot throw).
    void Format(const char* a_format, ...) noexcept;  // compared callee: 0x1c9390

    // Returns the text, or the empty text when there is none.
    const char* c_str() const { return data ? data : g_emptyText1b58020; }

    char          buffer[260];  // 000
    char*         data;         // 108
    std::uint16_t size;         // 110
    std::uint16_t capacity;     // 112
};
static_assert(sizeof(FixedString260) == 0x118, "FixedString260 size");

// Finds the game's data files and those of mods.
class BSGameDataSystemUtility
{
public:
    virtual ~BSGameDataSystemUtility();  // 00
    virtual void Slot01();               // 01
    virtual void Slot02();               // 02
    virtual void Slot03();               // 03
    virtual void Slot04();               // 04
    virtual void Slot05();               // 05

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
    char          modFolder[260];  // 454
};
static_assert(offsetof(BSGameDataSystemUtility, modFolder) == 0x454, "BSGameDataSystemUtility::modFolder offset");

BSGameDataSystemUtility* Function15999d0();                                 // compared callee: 0x15999d0
void Function5b32d0(const char* a_manifestPath, const char* a_scriptPath);  // compared callee: 0x5b32d0

// The size of the buffer for the name of the add-on.
constexpr std::size_t kNameSize = 0x200;

extern const char* g_text20b4760;
extern const char  g_format1843290[];
extern const char  g_format1843298[];
extern const char  g_format18432b0[];

class Script
{
public:
    static bool ParseParameters(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, std::uint32_t& a_opcodeOffsetPtr,
                                TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj, Script* a_scriptObj,
                                ScriptLocals* a_locals, ...);  // compared callee: 0x344ca0
};

class ConsoleFunctions
{
public:
    static bool ExtractMod(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                           TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                           std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x37fa50
};
