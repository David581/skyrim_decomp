// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries; CrashLogger PDB names).
// Code origin: original reconstruction from pinned-image patterns. Adapted bodies: none.
// Callee targets, offsets, sizes and static addresses: OBSERVED
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Helper types, member names and stand-in layouts: GUESS(low) STANDIN
// 0x108fb90 Holder_18::Op108fb90
// CI hash: 0x108fb90 ?Op108fb90@Holder_18@@QEAAX_N@Z
// 0x1090540 Holder_18::Op1090540
// CI hash: 0x1090540 ?Op1090540@Holder_18@@QEAAX_N@Z
// 0x1092f20 Holder_18::Op1092f20
// CI hash: 0x1092f20 ?Op1092f20@Holder_18@@QEAAX_N@Z
// 0x10a0160 Holder_18::Op10a0160
// CI hash: 0x10a0160 ?Op10a0160@Holder_18@@QEAAX_N@Z
// 0x10b60d0 Holder_18::Op10b60d0
// CI hash: 0x10b60d0 ?Op10b60d0@Holder_18@@QEAAX_N@Z
// 0x10b6b70 Holder_18::Op10b6b70
// CI hash: 0x10b6b70 ?Op10b6b70@Holder_18@@QEAAX_N@Z
// 0x10b7460 Holder_18::Op10b7460
// CI hash: 0x10b7460 ?Op10b7460@Holder_18@@QEAAX_N@Z
// 0x10b7d40 Holder_18::Op10b7d40
// CI hash: 0x10b7d40 ?Op10b7d40@Holder_18@@QEAAX_N@Z
// 0x10b8a30 Holder_18::Op10b8a30
// CI hash: 0x10b8a30 ?Op10b8a30@Holder_18@@QEAAX_N@Z
// 0x10b9b00 Holder_18::Op10b9b00
// CI hash: 0x10b9b00 ?Op10b9b00@Holder_18@@QEAAX_N@Z
// 0x10ba660 Holder_18::Op10ba660
// CI hash: 0x10ba660 ?Op10ba660@Holder_18@@QEAAX_N@Z
// 0x10baf70 Holder_18::Op10baf70
// CI hash: 0x10baf70 ?Op10baf70@Holder_18@@QEAAX_N@Z
// 0x10bbab0 Holder_18::Op10bbab0
// CI hash: 0x10bbab0 ?Op10bbab0@Holder_18@@QEAAX_N@Z
// 0x10bc430 Holder_18::Op10bc430
// CI hash: 0x10bc430 ?Op10bc430@Holder_18@@QEAAX_N@Z
// 0x10c3a70 Holder_18::Op10c3a70
// CI hash: 0x10c3a70 ?Op10c3a70@Holder_18@@QEAAX_N@Z
// 0x1103dc0 Holder_18::Op1103dc0
// CI hash: 0x1103dc0 ?Op1103dc0@Holder_18@@QEAAX_N@Z
#include "ScopedScrapDtor.h"

// Destroy the element buf points into and release via thread scrap heap under TLS context 0x32.
void Holder_18::Op108fb90(bool doFree)
{
    ScopedCtx_147420 ctx(0x32u);
    if (doFree && buf) {
        ScrapElem* e = static_cast<ScrapElem*>(buf);
        e->~ScrapElem();
        if (ScopedScrapDtorMem::MemoryManager::initState != 2u) {
            ScopedScrapDtorMem::MemoryManager::instance.EnsureInitialized(&ScopedScrapDtorMem::MemoryManager::initState);
        }
        ScopedScrapDtorMem::MemoryManager::instance.GetThreadScrapHeap(false)->Deallocate(e);
        buf = nullptr;
    }
}

// Destroy the element buf points into and release via thread scrap heap under TLS context 0x32.
void Holder_18::Op1090540(bool doFree)
{
    ScopedCtx_147420 ctx(0x32u);
    if (doFree && buf) {
        ScrapElem* e = static_cast<ScrapElem*>(buf);
        e->~ScrapElem();
        if (ScopedScrapDtorMem::MemoryManager::initState != 2u) {
            ScopedScrapDtorMem::MemoryManager::instance.EnsureInitialized(&ScopedScrapDtorMem::MemoryManager::initState);
        }
        ScopedScrapDtorMem::MemoryManager::instance.GetThreadScrapHeap(false)->Deallocate(e);
        buf = nullptr;
    }
}

// Destroy the element buf points into and release via thread scrap heap under TLS context 0x32.
void Holder_18::Op1092f20(bool doFree)
{
    ScopedCtx_147420 ctx(0x32u);
    if (doFree && buf) {
        ScrapElem* e = static_cast<ScrapElem*>(buf);
        e->~ScrapElem();
        if (ScopedScrapDtorMem::MemoryManager::initState != 2u) {
            ScopedScrapDtorMem::MemoryManager::instance.EnsureInitialized(&ScopedScrapDtorMem::MemoryManager::initState);
        }
        ScopedScrapDtorMem::MemoryManager::instance.GetThreadScrapHeap(false)->Deallocate(e);
        buf = nullptr;
    }
}

// Destroy the element buf points into and release via thread scrap heap under TLS context 0x32.
void Holder_18::Op10a0160(bool doFree)
{
    ScopedCtx_147420 ctx(0x32u);
    if (doFree && buf) {
        ScrapElem* e = static_cast<ScrapElem*>(buf);
        e->~ScrapElem();
        if (ScopedScrapDtorMem::MemoryManager::initState != 2u) {
            ScopedScrapDtorMem::MemoryManager::instance.EnsureInitialized(&ScopedScrapDtorMem::MemoryManager::initState);
        }
        ScopedScrapDtorMem::MemoryManager::instance.GetThreadScrapHeap(false)->Deallocate(e);
        buf = nullptr;
    }
}

// Destroy the element buf points into and release via thread scrap heap under TLS context 0x32.
void Holder_18::Op10b60d0(bool doFree)
{
    ScopedCtx_147420 ctx(0x32u);
    if (doFree && buf) {
        ScrapElem* e = static_cast<ScrapElem*>(buf);
        e->~ScrapElem();
        if (ScopedScrapDtorMem::MemoryManager::initState != 2u) {
            ScopedScrapDtorMem::MemoryManager::instance.EnsureInitialized(&ScopedScrapDtorMem::MemoryManager::initState);
        }
        ScopedScrapDtorMem::MemoryManager::instance.GetThreadScrapHeap(false)->Deallocate(e);
        buf = nullptr;
    }
}

// Destroy the element buf points into and release via thread scrap heap under TLS context 0x32.
void Holder_18::Op10b6b70(bool doFree)
{
    ScopedCtx_147420 ctx(0x32u);
    if (doFree && buf) {
        ScrapElem* e = static_cast<ScrapElem*>(buf);
        e->~ScrapElem();
        if (ScopedScrapDtorMem::MemoryManager::initState != 2u) {
            ScopedScrapDtorMem::MemoryManager::instance.EnsureInitialized(&ScopedScrapDtorMem::MemoryManager::initState);
        }
        ScopedScrapDtorMem::MemoryManager::instance.GetThreadScrapHeap(false)->Deallocate(e);
        buf = nullptr;
    }
}

// Destroy the element buf points into and release via thread scrap heap under TLS context 0x32.
void Holder_18::Op10b7460(bool doFree)
{
    ScopedCtx_147420 ctx(0x32u);
    if (doFree && buf) {
        ScrapElem* e = static_cast<ScrapElem*>(buf);
        e->~ScrapElem();
        if (ScopedScrapDtorMem::MemoryManager::initState != 2u) {
            ScopedScrapDtorMem::MemoryManager::instance.EnsureInitialized(&ScopedScrapDtorMem::MemoryManager::initState);
        }
        ScopedScrapDtorMem::MemoryManager::instance.GetThreadScrapHeap(false)->Deallocate(e);
        buf = nullptr;
    }
}

// Destroy the element buf points into and release via thread scrap heap under TLS context 0x32.
void Holder_18::Op10b7d40(bool doFree)
{
    ScopedCtx_147420 ctx(0x32u);
    if (doFree && buf) {
        ScrapElem* e = static_cast<ScrapElem*>(buf);
        e->~ScrapElem();
        if (ScopedScrapDtorMem::MemoryManager::initState != 2u) {
            ScopedScrapDtorMem::MemoryManager::instance.EnsureInitialized(&ScopedScrapDtorMem::MemoryManager::initState);
        }
        ScopedScrapDtorMem::MemoryManager::instance.GetThreadScrapHeap(false)->Deallocate(e);
        buf = nullptr;
    }
}

// Destroy the element buf points into and release via thread scrap heap under TLS context 0x32.
void Holder_18::Op10b8a30(bool doFree)
{
    ScopedCtx_147420 ctx(0x32u);
    if (doFree && buf) {
        ScrapElem* e = static_cast<ScrapElem*>(buf);
        e->~ScrapElem();
        if (ScopedScrapDtorMem::MemoryManager::initState != 2u) {
            ScopedScrapDtorMem::MemoryManager::instance.EnsureInitialized(&ScopedScrapDtorMem::MemoryManager::initState);
        }
        ScopedScrapDtorMem::MemoryManager::instance.GetThreadScrapHeap(false)->Deallocate(e);
        buf = nullptr;
    }
}

// Destroy the element buf points into and release via thread scrap heap under TLS context 0x32.
void Holder_18::Op10b9b00(bool doFree)
{
    ScopedCtx_147420 ctx(0x32u);
    if (doFree && buf) {
        ScrapElem* e = static_cast<ScrapElem*>(buf);
        e->~ScrapElem();
        if (ScopedScrapDtorMem::MemoryManager::initState != 2u) {
            ScopedScrapDtorMem::MemoryManager::instance.EnsureInitialized(&ScopedScrapDtorMem::MemoryManager::initState);
        }
        ScopedScrapDtorMem::MemoryManager::instance.GetThreadScrapHeap(false)->Deallocate(e);
        buf = nullptr;
    }
}

// Destroy the element buf points into and release via thread scrap heap under TLS context 0x32.
void Holder_18::Op10ba660(bool doFree)
{
    ScopedCtx_147420 ctx(0x32u);
    if (doFree && buf) {
        ScrapElem* e = static_cast<ScrapElem*>(buf);
        e->~ScrapElem();
        if (ScopedScrapDtorMem::MemoryManager::initState != 2u) {
            ScopedScrapDtorMem::MemoryManager::instance.EnsureInitialized(&ScopedScrapDtorMem::MemoryManager::initState);
        }
        ScopedScrapDtorMem::MemoryManager::instance.GetThreadScrapHeap(false)->Deallocate(e);
        buf = nullptr;
    }
}

// Destroy the element buf points into and release via thread scrap heap under TLS context 0x32.
void Holder_18::Op10baf70(bool doFree)
{
    ScopedCtx_147420 ctx(0x32u);
    if (doFree && buf) {
        ScrapElem* e = static_cast<ScrapElem*>(buf);
        e->~ScrapElem();
        if (ScopedScrapDtorMem::MemoryManager::initState != 2u) {
            ScopedScrapDtorMem::MemoryManager::instance.EnsureInitialized(&ScopedScrapDtorMem::MemoryManager::initState);
        }
        ScopedScrapDtorMem::MemoryManager::instance.GetThreadScrapHeap(false)->Deallocate(e);
        buf = nullptr;
    }
}

// Destroy the element buf points into and release via thread scrap heap under TLS context 0x32.
void Holder_18::Op10bbab0(bool doFree)
{
    ScopedCtx_147420 ctx(0x32u);
    if (doFree && buf) {
        ScrapElem* e = static_cast<ScrapElem*>(buf);
        e->~ScrapElem();
        if (ScopedScrapDtorMem::MemoryManager::initState != 2u) {
            ScopedScrapDtorMem::MemoryManager::instance.EnsureInitialized(&ScopedScrapDtorMem::MemoryManager::initState);
        }
        ScopedScrapDtorMem::MemoryManager::instance.GetThreadScrapHeap(false)->Deallocate(e);
        buf = nullptr;
    }
}

// Destroy the element buf points into and release via thread scrap heap under TLS context 0x32.
void Holder_18::Op10bc430(bool doFree)
{
    ScopedCtx_147420 ctx(0x32u);
    if (doFree && buf) {
        ScrapElem* e = static_cast<ScrapElem*>(buf);
        e->~ScrapElem();
        if (ScopedScrapDtorMem::MemoryManager::initState != 2u) {
            ScopedScrapDtorMem::MemoryManager::instance.EnsureInitialized(&ScopedScrapDtorMem::MemoryManager::initState);
        }
        ScopedScrapDtorMem::MemoryManager::instance.GetThreadScrapHeap(false)->Deallocate(e);
        buf = nullptr;
    }
}

// Destroy the element buf points into and release via thread scrap heap under TLS context 0x32.
void Holder_18::Op10c3a70(bool doFree)
{
    ScopedCtx_147420 ctx(0x32u);
    if (doFree && buf) {
        ScrapElem* e = static_cast<ScrapElem*>(buf);
        e->~ScrapElem();
        if (ScopedScrapDtorMem::MemoryManager::initState != 2u) {
            ScopedScrapDtorMem::MemoryManager::instance.EnsureInitialized(&ScopedScrapDtorMem::MemoryManager::initState);
        }
        ScopedScrapDtorMem::MemoryManager::instance.GetThreadScrapHeap(false)->Deallocate(e);
        buf = nullptr;
    }
}

// Destroy the element buf points into and release via thread scrap heap under TLS context 0x32.
void Holder_18::Op1103dc0(bool doFree)
{
    ScopedCtx_147420 ctx(0x32u);
    if (doFree && buf) {
        ScrapElem* e = static_cast<ScrapElem*>(buf);
        e->~ScrapElem();
        if (ScopedScrapDtorMem::MemoryManager::initState != 2u) {
            ScopedScrapDtorMem::MemoryManager::instance.EnsureInitialized(&ScopedScrapDtorMem::MemoryManager::initState);
        }
        ScopedScrapDtorMem::MemoryManager::instance.GetThreadScrapHeap(false)->Deallocate(e);
        buf = nullptr;
    }
}

