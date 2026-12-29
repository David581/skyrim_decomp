// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectLAND, TESChildCell: EXE_RTTI
// TESObjectLAND::~TESObjectLAND, TESChildCell::~TESChildCell, TESChildCell::GetSaveParentCell, TESObjectCELL: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectLAND::sub_140256770, TESObjectLAND::flags, TESObjectLAND::parentCell, TESObjectLAND::queuedTextures, TESObjectLAND::loadedData, LoadedLandData: CRASHLOGGER_PDB(59818@2026.10.24); the function has this name in the merged unit skyrim_shared/world/TESObjectLAND_2ae5d0.h too
// g_landCount31dee7c: GUESS(low); the function that makes a landscape form (0x2a8e90) counts the global up
// QueuedFile: STANDIN EXE_RTTI; only its count and its destructor
// QueuedFile::~QueuedFile, QueuedFile::refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the count is that of its base BSIntrusiveRefCounted there
// NiPointer_2a9070: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); there NiPointer
// QueuedFile::DecRef, QueuedFile::unk0C, NiPointer_2a9070::~NiPointer_2a9070, NiPointer_2a9070::ptr, held, count: GUESS(low)
// TESForm: from the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "declarations/TESForm.h"

class TESObjectCELL;
struct LoadedLandData;

class QueuedFile
{
public:
    virtual ~QueuedFile();  // 00

    void DecRef()
    {
        // The count is shared between the game's threads.
        const long count = _InterlockedDecrement(&refCount);
        if (count == 0) {
            delete this;
        }
    }

    long          refCount;  // 08
    std::uint32_t unk0C;     // 0C
};

// Holds one reference to an object that is deleted with its last reference. The merged NiPointer calls DeleteThis
// for that, which a QueuedFile does not have.
template <class T>
class NiPointer_2a9070
{
public:
    ~NiPointer_2a9070()
    {
        T* const held = ptr;
        if (held) {
            held->DecRef();
        }
    }

    T* ptr;  // 00
};

class TESChildCell
{
public:
    virtual ~TESChildCell() {}                       // 00
    virtual TESObjectCELL* GetSaveParentCell() = 0;  // 01
};
static_assert(sizeof(TESChildCell) == 0x8, "TESChildCell size");

// How many landscape forms exist.
extern std::int32_t g_landCount31dee7c;

class TESObjectLAND : public TESForm, public TESChildCell
{
public:
    ~TESObjectLAND() override;  // compared: 0x2a9070, and 0x2b62c0 (deleting destructor)

    bool sub_140256770();  // callee at 0x2ae5d0; frees the loaded land data

    std::uint32_t                flags;           // 28
    TESObjectCELL*               parentCell;      // 30
    NiPointer_2a9070<QueuedFile> queuedTextures;  // 38
    LoadedLandData*              loadedData;      // 40
};
static_assert(sizeof(TESObjectLAND) == 0x48, "TESObjectLAND size");
static_assert(offsetof(TESObjectLAND, queuedTextures) == 0x38, "queuedTextures offset");
