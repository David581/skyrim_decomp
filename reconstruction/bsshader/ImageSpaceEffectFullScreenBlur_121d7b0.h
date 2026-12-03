// Source exposure: mixed (binary-analysis of the pinned image listing, community headers, CrashLogger PDB names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the pinned image listing and the names labelled in the header
// Adapted bodies: none
// ImageSpaceEffectFullScreenBlur, ImageSpaceEffectFullScreenBlur::Func2: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTArrayBase, BSTArray, MemoryManager: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayAllocator, FullScreenBlurTaskBase, TaskBase1, TaskBase2, TaskBase3, SmartPtrRef: STANDIN GUESS(low)
// g_memoryManager, g_memoryManagerState, unk08, unk30, unk38, unk40, unk48, unk60, unk64, unk68: GUESS(low)
// PDB note: the CrashLogger prototype for 0x121d7b0 names another class as its argument; the function here takes only this and returns a new object.
#pragma once

#include <cstddef>
#include <cstdint>

class MemoryManager
{
public:
    void Initialize(std::uint32_t* a_state);                                           // callee at 0xcde810, not compared
    void* Allocate(std::size_t a_size, std::uint32_t a_align, bool a_alignRequired);  // callee at 0xcde250, not compared
};

extern MemoryManager g_memoryManager;
extern std::uint32_t g_memoryManagerState;

class BSTArrayAllocator
{
public:
    BSTArrayAllocator();   // callee at 0xce0cb0, not compared
    ~BSTArrayAllocator();  // funclet unwind callee

    void* data;
    std::uint64_t capacity;
};

class BSTArrayBase
{
public:
    BSTArrayBase();   // callee at 0xce0970, not compared
    ~BSTArrayBase();  // funclet unwind callee

    std::uint32_t size;
    std::uint32_t unk04;
};

class BSTArray : public BSTArrayAllocator, public BSTArrayBase
{
public:
    BSTArray() : BSTArrayAllocator(), BSTArrayBase() {}
};
static_assert(sizeof(BSTArray) == 0x18, "BSTArray size");

class FullScreenBlurTaskBase
{
public:
    FullScreenBlurTaskBase();  // callee at 0x1220020, not compared
    virtual ~FullScreenBlurTaskBase();

    std::uint8_t unk08[0x10];  // 08
};
static_assert(sizeof(FullScreenBlurTaskBase) == 0x18, "FullScreenBlurTaskBase size");

class TaskBase1
{
public:
    virtual ~TaskBase1();
};

class TaskBase2
{
public:
    virtual ~TaskBase2();
};

class TaskBase3
{
public:
    virtual ~TaskBase3();
};

class SmartPtrRef
{
public:
    SmartPtrRef() : ptr(nullptr) {}
    ~SmartPtrRef();

    void* ptr;
};

class ImageSpaceEffectFullScreenBlur : public FullScreenBlurTaskBase, public TaskBase1, public TaskBase2, public TaskBase3
{
public:
    static void* operator new(std::size_t a_size)
    {
        if (g_memoryManagerState != 2) {
            g_memoryManager.Initialize(&g_memoryManagerState);
        }
        return g_memoryManager.Allocate(a_size, 0, false);
    }

    ImageSpaceEffectFullScreenBlur();
    ~ImageSpaceEffectFullScreenBlur() override;

    ImageSpaceEffectFullScreenBlur* Func2();  // compared: 0x121d7b0

    std::uint32_t unk30;  // 30
    std::uint32_t unk34;  // 34
    std::uint64_t unk38;  // 38
    SmartPtrRef unk40;    // 40
    BSTArray unk48;       // 48
    std::int32_t unk60;   // 60
    std::uint32_t unk64;  // 64
    std::uint32_t unk68;  // 68
    std::uint32_t unk6C;  // 6C
};
static_assert(sizeof(ImageSpaceEffectFullScreenBlur) == 0x70, "ImageSpaceEffectFullScreenBlur size");
