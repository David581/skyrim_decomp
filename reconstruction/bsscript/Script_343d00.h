// Source exposure: mixed (community declarations; generated CrashLogger names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Script, ScriptCompiler, TESObjectREFR, ScriptLocals, SCRIPT_HEADER, header, COMPILER_NAME, kDefaultCompiler, kSystemWindowCompiler, Script::CompileAndRun_Impl: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ScriptCompiler::Compile, Script::Run, SCRIPT_HEADER::dataSize: CRASHLOGGER_PDB(59818@2026.10.24)
// g_runningFromConsole_tls_0x600, kCompileContext, unk00, unk08, source, targetRef, kind, owner, localData, event, quick, translator: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/AutoMemContext.h"

class Script;
class ScriptLocals;
class TESObjectREFR;

// Set while a script typed into the console window runs on this thread.
extern __declspec(thread) bool g_runningFromConsole_tls_0x600;

// the allocation context scripts are compiled and run under
constexpr std::uint32_t kCompileContext = 0x14;

enum class COMPILER_NAME : std::uint32_t
{
    kDefaultCompiler,
    kSystemWindowCompiler
};

class ScriptCompiler
{
public:
    bool Compile(Script* source, TESObjectREFR* targetRef, COMPILER_NAME kind, bool quick);
};

struct SCRIPT_HEADER
{
    // 00
    std::uint64_t unk00;
    // 08
    std::uint32_t dataSize;
    // 0C
    std::uint32_t unk0C[0x3];
};
static_assert(0x18 == sizeof(SCRIPT_HEADER), "header size");

class Script
{
public:
    void Run(TESObjectREFR* owner, ScriptLocals* localData, void* event, bool quick);

    // Compiles the script text and runs it on targetRef when it produced code.
    void CompileAndRun_Impl(ScriptCompiler* translator, COMPILER_NAME kind, TESObjectREFR* targetRef);

    std::uint64_t unk00[0x4];
    // 20
    SCRIPT_HEADER header;
};
static_assert(0x28 == offsetof(Script, header) + offsetof(SCRIPT_HEADER, dataSize), "compiled data size place");
