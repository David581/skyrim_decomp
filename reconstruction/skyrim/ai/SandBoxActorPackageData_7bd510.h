// Source exposure: mixed (CrashLogger PDB names and layout; the image's run-time type information; the pinned image listing; sibling bodies of the Fallout 4 decompilation named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SandBoxActorPackageData, ActorPackageData: CRASHLOGGER_PDB(59818@2026.10.24) EXE_RTTI
// BSTArray: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPointerHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// nativeHandle, kNullHandle, BSTArrayAllocator, data, capacity, BSTArraySize, size, unk04, a_handle: GUESS(low)
// unk08, unk0C, unk10, handle14, unk18, unk20, unk28, unk40, unk44, unk48, handle4C, unk50, handle54, unk58, unk5C, unk60, unk64, unk68, unk6C: GUESS(low)
// Adapted bodies: none known in the declarations below. The origin check reports them as similar; those files were not opened while drafting and nothing was adapted from them then.
// BSPointerHandle::operator= resembles CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSPointerHandle.h:146 (MIT; not opened while drafting; nothing was adapted from it)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401c0040.cpp:207 resembles BSPointerHandle::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

// The handle that refers to nothing.
// The handle that refers to nothing.
// The handle that refers to nothing.
// The handle that refers to nothing.
extern std::uint32_t kNullHandle;

struct BSPointerHandle
{
    BSPointerHandle()
        : nativeHandle(0)
    {
    }

    BSPointerHandle& operator=(std::uint32_t a_handle)
    {
        nativeHandle = a_handle;
        return *this;
    }

    std::uint32_t nativeHandle;  // 00
};
static_assert(sizeof(BSPointerHandle) == 0x4, "BSPointerHandle size");

class BSTArrayAllocator
{
public:
    BSTArrayAllocator();   // callee at 0xce0cb0
    ~BSTArrayAllocator();  // callee at 0xce0f30

    void*         data;      // 00
    std::uint64_t capacity;  // 08
};
static_assert(sizeof(BSTArrayAllocator) == 0x10, "BSTArrayAllocator size");

class BSTArraySize
{
public:
    BSTArraySize();  // callee at 0xce0970

    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(BSTArraySize) == 0x8, "BSTArraySize size");

template <class T>
class BSTArray : public BSTArrayAllocator, public BSTArraySize
{
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "BSTArray size");

class ActorPackageData
{
public:
    virtual ~ActorPackageData();  // callee at 0x6e0fe0
};
static_assert(sizeof(ActorPackageData) == 0x8, "ActorPackageData size");

class SandBoxActorPackageData : public ActorPackageData
{
public:
    SandBoxActorPackageData();  // compared: 0x7bd510
    ~SandBoxActorPackageData() override;

    std::uint32_t   unk08;      // 08
    std::int32_t    unk0C;      // 0C
    std::uint32_t   unk10;      // 10
    BSPointerHandle handle14;   // 14
    void*           unk18;      // 18
    std::int32_t    unk20;      // 20
    BSTArray<void*> unk28;      // 28
    std::uint32_t   unk40;      // 40
    std::uint32_t   unk44;      // 44
    std::uint32_t   unk48;      // 48
    BSPointerHandle handle4C;   // 4C
    std::uint8_t    unk50;      // 50
    BSPointerHandle handle54;   // 54
    std::uint32_t   unk58;      // 58
    std::uint32_t   unk5C;      // 5C
    std::uint32_t   unk60;      // 60
    std::uint32_t   unk64;      // 64
    std::int32_t    unk68;      // 68
    std::uint8_t    unk6C[7];   // 6C
};
static_assert(offsetof(SandBoxActorPackageData, unk08) == 0x08, "SandBoxActorPackageData::unk08 offset");
static_assert(offsetof(SandBoxActorPackageData, handle14) == 0x14, "SandBoxActorPackageData::handle14 offset");
static_assert(offsetof(SandBoxActorPackageData, unk28) == 0x28, "SandBoxActorPackageData::unk28 offset");
static_assert(offsetof(SandBoxActorPackageData, handle4C) == 0x4C, "SandBoxActorPackageData::handle4C offset");
static_assert(offsetof(SandBoxActorPackageData, unk50) == 0x50, "SandBoxActorPackageData::unk50 offset");
static_assert(offsetof(SandBoxActorPackageData, handle54) == 0x54, "SandBoxActorPackageData::handle54 offset");
static_assert(offsetof(SandBoxActorPackageData, unk5C) == 0x5C, "SandBoxActorPackageData::unk5C offset");
static_assert(offsetof(SandBoxActorPackageData, unk68) == 0x68, "SandBoxActorPackageData::unk68 offset");
static_assert(offsetof(SandBoxActorPackageData, unk6C) == 0x6C, "SandBoxActorPackageData::unk6C offset");
static_assert(sizeof(SandBoxActorPackageData) == 0x78, "SandBoxActorPackageData size");
