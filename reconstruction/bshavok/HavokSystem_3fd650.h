// Source exposure: mixed (image RTTI; CrashLogger PDB names; Fallout 4 sibling decompilation; community declarations through the included shared headers; the pinned image listing).
// Code origin: the body is adapted from the Fallout 4 decompilation; the part about the working directory, the layouts and the callees come from the pinned image listing. No Havok SDK source was used.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140630000_3_f4.cpp:60
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HavokSystem::Init: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); CrashLogger calls this address HavokStreambufFactory::Create, but it only builds one such factory on the way
// HavokError: EXE_RTTI
// HavokStreambufFactory: EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24)
// hkReferencedObject_3fd650: EXE_RTTI STANDIN; hkReferencedObject in the image
// hkReferencedObject_3fd650::RemoveReference_aa2890, HavokError::unk10, HavokError::logPath, HavokError::SetLogDirectory: GUESS(low)
// InitializeHavok_10952f0, SetCallback_10542a0, GarbageCollectHavokMemory_104be40, MaterialValue_322780, MaterialFlag_3227b0, MaterialString_3227e0: GUESS(low)
// g_havokError325a898, g_fileSystem325a8a0, g_materialValueCallback3337860, g_materialStringCallback3337868, kRootName17f95a8, kRootName1866e44, kHavokMemoryContext, kMaxDirectory: GUESS(low)
// HavokError::unk18, HavokError::unk20, HavokError::unk28: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <string.h>

#include "bshavok/hkReferencedObjectInlineView.h"

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentDirectoryA(unsigned long a_size, char* a_buffer);

// The shared inline view of hkReferencedObject has neither the class's operator new nor its release call.
class hkReferencedObject_3fd650 : public hkReferencedObjectInlineView
{
public:
    // Takes the block from the thread's Havok heap and notes its size in the object.
    static void* operator new(std::size_t a_size)
    {
        void* const block = AllocateBlock(a_size);
        static_cast<hkReferencedObject_3fd650*>(block)->memSizeAndFlags = static_cast<std::uint16_t>(a_size);
        return block;
    }
    static void operator delete(void* a_ptr, std::size_t a_size);  // external: 0x3fe320

    // Drops one reference and deletes the object when it was the last.
    void RemoveReference_aa2890();  // callee at 0xaa2890, declared only
};

// The game's error reporter.
class HavokError : public hkReferencedObject_3fd650
{
public:
    HavokError();  // external: 0x3fdfb0

    // Takes the first part of the path, of the given length, as the directory for the log.
    void SetLogDirectory(const char* a_path, std::size_t a_length)
    {
        strncpy_s(logPath, a_length + 1, a_path, a_length);
        logPath[a_length] = 0;
    }

    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    char         logPath[0x104];   // 30
};
static_assert(sizeof(HavokError) == 0x138, "HavokError size");
static_assert(offsetof(HavokError, logPath) == 0x30, "HavokError::logPath offset");

// Opens files for Havok.
class HavokStreambufFactory : public hkReferencedObject_3fd650
{
public:
    ~HavokStreambufFactory() override;
};
static_assert(sizeof(HavokStreambufFactory) == 0x10, "HavokStreambufFactory size");

class HavokSystem
{
public:
    static void Init();  // compared: 0x3fd650
};

void InitializeHavok_10952f0();          // callee at 0x10952f0, declared only
void GarbageCollectHavokMemory_104be40();  // callee at 0x104be40, declared only

// The three functions look up the material of a Havok shape and give one of its values; the merged units for
// 0x322780 and 0x3227b0 compare the first two.
void* MaterialValue_322780(void* a_shape);
bool  MaterialFlag_3227b0(void* a_shape);
void  MaterialString_3227e0(void* a_shape, void* a_out);

void SetCallback_10542a0(bool (*a_callback)(void*));  // callee at 0x10542a0, declared only

extern hkReferencedObject_3fd650* g_havokError325a898;
extern hkReferencedObject_3fd650* g_fileSystem325a8a0;
extern void* (*g_materialValueCallback3337860)(void*);
extern void (*g_materialStringCallback3337868)(void*, void*);

extern const char kRootName17f95a8[];  // the name of the game's root folder on a developer's machine
extern const char kRootName1866e44[];  // the same name in lower case
