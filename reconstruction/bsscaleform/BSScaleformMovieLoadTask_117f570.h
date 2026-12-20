// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// GRefCountImplHolder, GRefCountImplHolder::ptr: GUESS(low) STANDIN
// BSTask, BSScaleformMovieLoadTask: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// BSScaleformMovieLoadTask::unk18, BSScaleformMovieLoadTask::unk20, BSTask::unk08: GUESS(low); offsets from the image, purposes unknown
// GRefCountImpl, GRefCountImpl::Release: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

// An object its holder releases.
class GRefCountImpl
{
public:
    void Release();  // callee at 0xcf3250
};

// Releases its object on destruction.
class GRefCountImplHolder
{
public:
    ~GRefCountImplHolder()
    {
        if (ptr) {
            ptr->Release();
        }
    }

    GRefCountImpl* ptr;  // 00
};

class BSTask
{
public:
    virtual ~BSTask();  // callee at 0xfc26b0

    std::uint8_t unk08[0x10];  // 08
};

class BSScaleformMovieLoadTask : public BSTask
{
public:
    virtual ~BSScaleformMovieLoadTask();

    GRefCountImplHolder unk18;  // 18
    std::uint8_t unk20[0x18];  // 20
};
static_assert(sizeof(BSScaleformMovieLoadTask) == 0x38, "the size its deleting destructor passes to the delete");
