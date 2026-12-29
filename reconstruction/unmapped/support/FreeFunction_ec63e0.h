// Source exposure: mixed (the pinned image listing; through the included header: the public Fallout 4 sibling decompilation and community headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSResource::CacheDrive::Op, BSResource::Location, CountedPointer63d100, BSFixedString: from Manager_63d100.h, labelled there
// SharedFileec63e0, SharedFilePointerec63e0, CopyOpec63e0, SharedFileOpec63e0, FileInfoec63e0, FilePlaceec63e0, MakeCopyOpec63e0: GUESS(low)
// refCount, name, place, info, location, size, fileSize, file, path, priority, IncRef, DecRef, QLocation, unk<offset>, the parameters: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "Manager_63d100.h"

struct FileInfoec63e0
{
    std::uint64_t unk00;  // 00
    std::uint32_t size;   // 08; guess: the size of the file
};

struct FilePlaceec63e0
{
    BSResource::Location& QLocation() const { return *location; }

    std::uint64_t         unk00;     // 00
    FileInfoec63e0*       info;      // 08
    std::uint64_t         unk10;     // 10
    BSResource::Location* location;  // 18
};
static_assert(offsetof(FilePlaceec63e0, location) == 0x18, "FilePlaceec63e0::location offset");

// A file that several operations share.
struct SharedFileec63e0
{
    void IncRef()
    {
        // the count is shared across threads
        _InterlockedIncrement(&refCount);
    }

    long             refCount;  // 00
    std::uint32_t    unk04;     // 04
    const char*      name;      // 08
    std::uint64_t    unk10;     // 10
    FilePlaceec63e0* place;     // 18
};
static_assert(offsetof(SharedFileec63e0, place) == 0x18, "SharedFileec63e0::place offset");

// Holds one reference to a shared file.
class SharedFilePointerec63e0
{
public:
    explicit SharedFilePointerec63e0(SharedFileec63e0* a_file) : file(a_file)
    {
        if (file) {
            file->IncRef();
        }
    }
    ~SharedFilePointerec63e0();  // callee at 0x660810

    SharedFileec63e0* file;  // 00
};

// One file to copy to the cache drive: Op of the merged Manager_63d100.h, declared again without an operator delete. With one, the memory would be
// given back when the constructor fails, and that does not happen here.
class CopyOpec63e0
{
public:
    CopyOpec63e0(const BSFixedString& a_path, BSResource::Location& a_location);  // callee at 0xed83e0
    virtual ~CopyOpec63e0();  // 00

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    void IncRef()
    {
        // the count is shared across threads
        _InterlockedIncrement(&refCount);
    }
    std::int32_t DecRef()
    {
        // the count is shared across threads
        return _InterlockedDecrement(&refCount);
    }

    long                  refCount;       // 08
    std::uint64_t         unk10;          // 10
    BSFixedString         path;           // 18
    void*                 unk20;          // 20
    void*                 unk28;          // 28
    BSResource::Location* location;       // 30
    void*                 unk38;          // 38
    std::uint32_t         priority;       // 40
};
static_assert(sizeof(CopyOpec63e0) == sizeof(BSResource::CacheDrive::Op), "CopyOpec63e0 size");

// Copies a shared file to the cache drive.
class SharedFileOpec63e0 : public CopyOpec63e0
{
public:
    // The copy gets the name of the file when none is given. a_hold is not read; the pointer passed for it holds a reference while the
    // operation is built.
    SharedFileOpec63e0(const SharedFilePointerec63e0& a_hold, SharedFileec63e0* a_file, const char* a_name) :
        CopyOpec63e0(BSFixedString(a_name ? a_name : a_file->name), a_file->place->QLocation()),
        fileSize(a_file->place->info->size), unk50(0), file(a_file)
    {
        file->IncRef();
    }

    std::uint64_t           fileSize;  // 48
    std::uint64_t           unk50;     // 50
    SharedFileec63e0*       file;      // 58; holds a reference
};
static_assert(sizeof(SharedFileOpec63e0) == 0x60, "SharedFileOpec63e0 size");

void MakeCopyOpec63e0(SharedFileec63e0* a_file, CountedPointer63d100<CopyOpec63e0>& a_op, const char* a_name);  // compared: 0xec63e0
