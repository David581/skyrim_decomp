// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SysFile: STANDIN GUESS(low)
// CloseSysFile, sysFile, SysFile::IsValid, SysFile::file, SysFile::Slot01, SysFile::Slot03, GFile, GFile::Slot01, GFile::Slot02, GFile::Slot03, GFile::Slot04, GFile::Slot05, GFile::Slot06, GFile::Slot07, GFile::Slot08, GFile::Slot09, GFile::Slot0A, GFile::Slot0B, GFile::Slot0C, GFile::Slot0D, GFile::Slot0E, GFile::Slot0F, GFile::Slot10, GFile::Slot11, GFile::Close, UnopenedGFile, GMemoryHeap::Slot01, GMemoryHeap::Slot02, GMemoryHeap::Slot03, GMemoryHeap::Slot04, GMemoryHeap::Slot05, GMemoryHeap::Slot06, GMemoryHeap::Slot07, GMemoryHeap::Slot08, GMemoryHeap::Slot09, g_globalHeap3275ae0, size, info, unk08, unk0C: GUESS(low)
// GMemoryHeap: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GMemoryHeap::Alloc, GRefCountImplCore, GRefCountImplCore::_refCount, GRefCountImpl, GRefCountImpl::Release: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Adapted bodies: none
#pragma once
#include <cstddef>
#include <cstdint>

class GMemoryHeap {
public:
    virtual ~GMemoryHeap() = default;
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void* Alloc(std::size_t size, void* info = nullptr);
};

extern GMemoryHeap* g_globalHeap3275ae0;

class GRefCountImplCore {
public:
    GRefCountImplCore() : _refCount(1) {}
    virtual ~GRefCountImplCore();

    // volatile: CommonLibSSE-NG (CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) declares GRefCountImplCore::_refCount volatile, starting at 1
    volatile std::uint32_t _refCount;
    std::uint32_t          unk0C;
};

class GRefCountImpl : public GRefCountImplCore {
public:
    // Decrements the reference count and destroys the object when it reaches zero.
    void Release();  // external: 0xcf3250
};

class GFile : public GRefCountImpl {
public:
    virtual void Slot01() = 0;
    virtual void Slot02() = 0;
    virtual void Slot03() = 0;
    virtual void Slot04() = 0;
    virtual void Slot05() = 0;
    virtual void Slot06() = 0;
    virtual void Slot07() = 0;
    virtual void Slot08() = 0;
    virtual void Slot09() = 0;
    virtual void Slot0A() = 0;
    virtual void Slot0B() = 0;
    virtual void Slot0C() = 0;
    virtual void Slot0D() = 0;
    virtual void Slot0E() = 0;
    virtual void Slot0F() = 0;
    virtual void Slot10() = 0;
    virtual void Slot11() = 0;
    virtual bool Close() = 0;
};
static_assert(offsetof(GFile, _refCount) == 0x08, "_refCount sits at 0x08");
static_assert(sizeof(GFile) == 0x10, "GFile size is 0x10");

class UnopenedGFile : public GFile {
public:
    void Slot01() override;
    void Slot02() override;
    void Slot03() override;
    void Slot04() override;
    void Slot05() override;
    void Slot06() override;
    void Slot07() override;
    void Slot08() override;
    void Slot09() override;
    void Slot0A() override;
    void Slot0B() override;
    void Slot0C() override;
    void Slot0D() override;
    void Slot0E() override;
    void Slot0F() override;
    void Slot10() override;
    void Slot11() override;
    bool Close() override;

    static void* operator new(std::size_t size)
    {
        return g_globalHeap3275ae0->Alloc(size, nullptr);
    }
};
static_assert(sizeof(UnopenedGFile) == 0x10, "UnopenedGFile size is 0x10");

class SysFile {
public:
    virtual ~SysFile() = default;
    virtual void Slot01();
    virtual bool IsValid();
    virtual void Slot03();

    std::uint8_t unk08[0x08];
    GFile*       file;
};
static_assert(offsetof(SysFile, file) == 0x10, "file sits at 0x10");

// Closes the underlying file and replaces it with an unopened placeholder.
bool CloseSysFile(SysFile* sysFile);  // compared: 0xe9c000
