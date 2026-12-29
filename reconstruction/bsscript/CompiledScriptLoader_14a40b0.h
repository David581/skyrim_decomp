// Source exposure: mixed (the executable's run-time type information; the pinned image listing; CrashLogger PDB names; community headers; the Fallout 4 sibling).
// Code origin: the body is adapted from the Fallout 4 decompilation; layouts and offsets are checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSScript::CompiledScriptLoader::CompiledScriptLoader, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142710000_d_o2.cpp (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142710000_d_o2.cpp:635
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142710000_d_f4.cpp:270 resembles CompiledScriptLoader::CompiledScriptLoader (not opened while drafting; nothing was adapted from it; CC0-1.0)
// CompiledScriptLoader, ILoader: EXE_RTTI; partial views
// ErrorLogger, IStore, ReadableStringTable, rErrorHandler, pScriptStore, StringTable, ucFileMajorVersion, ucFileMinorVersion, ucLoadFlags: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSTSmartPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ptr, kLoadDebugInfo, kLoadDocStrings, a_errorHandler, a_loadDebugInfo, a_loadDocStrings: GUESS(low)
// ReadableStringTable::entries, indexSize: CRASHLOGGER_PDB(59818@2026.10.24)
// ReadableStringTable::unk00, ReadableStringTable::unk14: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Holds one reference to a shared object.
template <class T>
class BSTSmartPointer
{
public:
    BSTSmartPointer() :
        ptr(nullptr)
    {}
    ~BSTSmartPointer();  // callee at 0x9ecd00 for the script store

    T* ptr;  // 00
};

namespace BSScript
{
    class ErrorLogger;
    class IStore;

    struct ILoader
    {
        virtual ~ILoader();  // 00
    };

    namespace Internal
    {
        class ReadableStringTable
        {
        public:
            ReadableStringTable();  // callee at 0x14aa4e0

            void*         unk00;      // 00
            void*         entries;    // 08
            std::uint32_t indexSize;  // 10
            std::uint32_t unk14;      // 14
        };
        static_assert(sizeof(ReadableStringTable) == 0x18, "ReadableStringTable size");
    }

    // Reads compiled scripts from a store.
    class CompiledScriptLoader : public ILoader
    {
    public:
        enum : std::uint8_t
        {
            kLoadDebugInfo = 1,
            kLoadDocStrings = 2
        };

        CompiledScriptLoader(ErrorLogger& a_errorHandler, bool a_loadDebugInfo, bool a_loadDocStrings);  // compared: 0x14a40b0
        ~CompiledScriptLoader() override;

        ErrorLogger& rErrorHandler;                 // 08
        BSTSmartPointer<IStore> pScriptStore;       // 10
        Internal::ReadableStringTable StringTable;  // 18
        std::uint8_t ucFileMajorVersion;            // 30
        std::uint8_t ucFileMinorVersion;            // 31
        std::uint8_t ucLoadFlags;                   // 32
    };
    static_assert(offsetof(CompiledScriptLoader, ucLoadFlags) == 0x32, "CompiledScriptLoader::ucLoadFlags offset");
    static_assert(sizeof(CompiledScriptLoader) == 0x38, "CompiledScriptLoader size");
}
