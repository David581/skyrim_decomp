// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries; CrashLogger PDB names).
// Code origin: original reconstruction from pinned-image patterns. Adapted bodies: none.
// Callee targets, offsets, sizes and static addresses: OBSERVED
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Helper types, member names and stand-in layouts: GUESS(low) STANDIN
// 0x10886e0 ScrapFreeHolder_18::Op10886e0
// CI hash: 0x10886e0 ?Op10886e0@ScrapFreeHolder_18@@QEAAX_N@Z
// 0x1089540 ScrapFreeHolder_18::Op1089540
// CI hash: 0x1089540 ?Op1089540@ScrapFreeHolder_18@@QEAAX_N@Z
// 0x1089c60 ScrapFreeHolder_18::Op1089c60
// CI hash: 0x1089c60 ?Op1089c60@ScrapFreeHolder_18@@QEAAX_N@Z
// 0x1093740 ScrapFreeHolder_18::Op1093740
// CI hash: 0x1093740 ?Op1093740@ScrapFreeHolder_18@@QEAAX_N@Z
// 0x109f4a0 ScrapFreeHolder_18::Op109f4a0
// CI hash: 0x109f4a0 ?Op109f4a0@ScrapFreeHolder_18@@QEAAX_N@Z
// 0x10ac720 ScrapFreeHolder_18::Op10ac720
// CI hash: 0x10ac720 ?Op10ac720@ScrapFreeHolder_18@@QEAAX_N@Z
// 0x10acfd0 ScrapFreeHolder_18::Op10acfd0
// CI hash: 0x10acfd0 ?Op10acfd0@ScrapFreeHolder_18@@QEAAX_N@Z
// 0x10adb30 ScrapFreeHolder_18::Op10adb30
// CI hash: 0x10adb30 ?Op10adb30@ScrapFreeHolder_18@@QEAAX_N@Z
// 0x10afad0 ScrapFreeHolder_18::Op10afad0
// CI hash: 0x10afad0 ?Op10afad0@ScrapFreeHolder_18@@QEAAX_N@Z
// 0x10b1540 ScrapFreeHolder_18::Op10b1540
// CI hash: 0x10b1540 ?Op10b1540@ScrapFreeHolder_18@@QEAAX_N@Z
// 0x10b1f80 ScrapFreeHolder_18::Op10b1f80
// CI hash: 0x10b1f80 ?Op10b1f80@ScrapFreeHolder_18@@QEAAX_N@Z
// 0x10b2cb0 ScrapFreeHolder_18::Op10b2cb0
// CI hash: 0x10b2cb0 ?Op10b2cb0@ScrapFreeHolder_18@@QEAAX_N@Z
// 0x10b3d70 ScrapFreeHolder_18::Op10b3d70
// CI hash: 0x10b3d70 ?Op10b3d70@ScrapFreeHolder_18@@QEAAX_N@Z
// 0x10bcbf0 ScrapFreeHolder_18::Op10bcbf0
// CI hash: 0x10bcbf0 ?Op10bcbf0@ScrapFreeHolder_18@@QEAAX_N@Z
// 0x10beb10 ScrapFreeHolder_18::Op10beb10
// CI hash: 0x10beb10 ?Op10beb10@ScrapFreeHolder_18@@QEAAX_N@Z
// 0x10bfb00 ScrapFreeHolder_18::Op10bfb00
// CI hash: 0x10bfb00 ?Op10bfb00@ScrapFreeHolder_18@@QEAAX_N@Z
// 0x10c0570 ScrapFreeHolder_18::Op10c0570
// CI hash: 0x10c0570 ?Op10c0570@ScrapFreeHolder_18@@QEAAX_N@Z
// 0x10c0df0 ScrapFreeHolder_18::Op10c0df0
// CI hash: 0x10c0df0 ?Op10c0df0@ScrapFreeHolder_18@@QEAAX_N@Z
#include "ScopedScrapFree.h"

// Release buffer via thread scrap heap under TLS context 0x35.
void ScrapFreeHolder_18::Op10886e0(bool doFree)
{
    ScopedCtx_147420 ctx(0x35u);
    if (doFree) {
        void* p = buf;
        if (p) {
            if (ScopedScrapFreeMem::MemoryManager::initState != 2u) {
                ScopedScrapFreeMem::MemoryManager::instance.EnsureInitialized(&ScopedScrapFreeMem::MemoryManager::initState);
            }
            ScopedScrapFreeMem::MemoryManager::instance.GetThreadScrapHeap(false)->Deallocate(p);
            buf = nullptr;
        }
    }
}

// Release buffer via thread scrap heap under TLS context 0x35.
void ScrapFreeHolder_18::Op1089540(bool doFree)
{
    ScopedCtx_147420 ctx(0x35u);
    if (doFree) {
        void* p = buf;
        if (p) {
            if (ScopedScrapFreeMem::MemoryManager::initState != 2u) {
                ScopedScrapFreeMem::MemoryManager::instance.EnsureInitialized(&ScopedScrapFreeMem::MemoryManager::initState);
            }
            ScopedScrapFreeMem::MemoryManager::instance.GetThreadScrapHeap(false)->Deallocate(p);
            buf = nullptr;
        }
    }
}

// Release buffer via thread scrap heap under TLS context 0x35.
void ScrapFreeHolder_18::Op1089c60(bool doFree)
{
    ScopedCtx_147420 ctx(0x35u);
    if (doFree) {
        void* p = buf;
        if (p) {
            if (ScopedScrapFreeMem::MemoryManager::initState != 2u) {
                ScopedScrapFreeMem::MemoryManager::instance.EnsureInitialized(&ScopedScrapFreeMem::MemoryManager::initState);
            }
            ScopedScrapFreeMem::MemoryManager::instance.GetThreadScrapHeap(false)->Deallocate(p);
            buf = nullptr;
        }
    }
}

// Release buffer via thread scrap heap under TLS context 0x35.
void ScrapFreeHolder_18::Op1093740(bool doFree)
{
    ScopedCtx_147420 ctx(0x35u);
    if (doFree) {
        void* p = buf;
        if (p) {
            if (ScopedScrapFreeMem::MemoryManager::initState != 2u) {
                ScopedScrapFreeMem::MemoryManager::instance.EnsureInitialized(&ScopedScrapFreeMem::MemoryManager::initState);
            }
            ScopedScrapFreeMem::MemoryManager::instance.GetThreadScrapHeap(false)->Deallocate(p);
            buf = nullptr;
        }
    }
}

// Release buffer via thread scrap heap under TLS context 0x31.
void ScrapFreeHolder_18::Op109f4a0(bool doFree)
{
    ScopedCtx_147420 ctx(0x31u);
    if (doFree) {
        void* p = buf;
        if (p) {
            if (ScopedScrapFreeMem::MemoryManager::initState != 2u) {
                ScopedScrapFreeMem::MemoryManager::instance.EnsureInitialized(&ScopedScrapFreeMem::MemoryManager::initState);
            }
            ScopedScrapFreeMem::MemoryManager::instance.GetThreadScrapHeap(false)->Deallocate(p);
            buf = nullptr;
        }
    }
}

// Release buffer via thread scrap heap under TLS context 0x35.
void ScrapFreeHolder_18::Op10ac720(bool doFree)
{
    ScopedCtx_147420 ctx(0x35u);
    if (doFree) {
        void* p = buf;
        if (p) {
            if (ScopedScrapFreeMem::MemoryManager::initState != 2u) {
                ScopedScrapFreeMem::MemoryManager::instance.EnsureInitialized(&ScopedScrapFreeMem::MemoryManager::initState);
            }
            ScopedScrapFreeMem::MemoryManager::instance.GetThreadScrapHeap(false)->Deallocate(p);
            buf = nullptr;
        }
    }
}

// Release buffer via thread scrap heap under TLS context 0x35.
void ScrapFreeHolder_18::Op10acfd0(bool doFree)
{
    ScopedCtx_147420 ctx(0x35u);
    if (doFree) {
        void* p = buf;
        if (p) {
            if (ScopedScrapFreeMem::MemoryManager::initState != 2u) {
                ScopedScrapFreeMem::MemoryManager::instance.EnsureInitialized(&ScopedScrapFreeMem::MemoryManager::initState);
            }
            ScopedScrapFreeMem::MemoryManager::instance.GetThreadScrapHeap(false)->Deallocate(p);
            buf = nullptr;
        }
    }
}

// Release buffer via thread scrap heap under TLS context 0x35.
void ScrapFreeHolder_18::Op10adb30(bool doFree)
{
    ScopedCtx_147420 ctx(0x35u);
    if (doFree) {
        void* p = buf;
        if (p) {
            if (ScopedScrapFreeMem::MemoryManager::initState != 2u) {
                ScopedScrapFreeMem::MemoryManager::instance.EnsureInitialized(&ScopedScrapFreeMem::MemoryManager::initState);
            }
            ScopedScrapFreeMem::MemoryManager::instance.GetThreadScrapHeap(false)->Deallocate(p);
            buf = nullptr;
        }
    }
}

// Release buffer via thread scrap heap under TLS context 0x35.
void ScrapFreeHolder_18::Op10afad0(bool doFree)
{
    ScopedCtx_147420 ctx(0x35u);
    if (doFree) {
        void* p = buf;
        if (p) {
            if (ScopedScrapFreeMem::MemoryManager::initState != 2u) {
                ScopedScrapFreeMem::MemoryManager::instance.EnsureInitialized(&ScopedScrapFreeMem::MemoryManager::initState);
            }
            ScopedScrapFreeMem::MemoryManager::instance.GetThreadScrapHeap(false)->Deallocate(p);
            buf = nullptr;
        }
    }
}

// Release buffer via thread scrap heap under TLS context 0x35.
void ScrapFreeHolder_18::Op10b1540(bool doFree)
{
    ScopedCtx_147420 ctx(0x35u);
    if (doFree) {
        void* p = buf;
        if (p) {
            if (ScopedScrapFreeMem::MemoryManager::initState != 2u) {
                ScopedScrapFreeMem::MemoryManager::instance.EnsureInitialized(&ScopedScrapFreeMem::MemoryManager::initState);
            }
            ScopedScrapFreeMem::MemoryManager::instance.GetThreadScrapHeap(false)->Deallocate(p);
            buf = nullptr;
        }
    }
}

// Release buffer via thread scrap heap under TLS context 0x35.
void ScrapFreeHolder_18::Op10b1f80(bool doFree)
{
    ScopedCtx_147420 ctx(0x35u);
    if (doFree) {
        void* p = buf;
        if (p) {
            if (ScopedScrapFreeMem::MemoryManager::initState != 2u) {
                ScopedScrapFreeMem::MemoryManager::instance.EnsureInitialized(&ScopedScrapFreeMem::MemoryManager::initState);
            }
            ScopedScrapFreeMem::MemoryManager::instance.GetThreadScrapHeap(false)->Deallocate(p);
            buf = nullptr;
        }
    }
}

// Release buffer via thread scrap heap under TLS context 0x39.
void ScrapFreeHolder_18::Op10b2cb0(bool doFree)
{
    ScopedCtx_147420 ctx(0x39u);
    if (doFree) {
        void* p = buf;
        if (p) {
            if (ScopedScrapFreeMem::MemoryManager::initState != 2u) {
                ScopedScrapFreeMem::MemoryManager::instance.EnsureInitialized(&ScopedScrapFreeMem::MemoryManager::initState);
            }
            ScopedScrapFreeMem::MemoryManager::instance.GetThreadScrapHeap(false)->Deallocate(p);
            buf = nullptr;
        }
    }
}

// Release buffer via thread scrap heap under TLS context 0x35.
void ScrapFreeHolder_18::Op10b3d70(bool doFree)
{
    ScopedCtx_147420 ctx(0x35u);
    if (doFree) {
        void* p = buf;
        if (p) {
            if (ScopedScrapFreeMem::MemoryManager::initState != 2u) {
                ScopedScrapFreeMem::MemoryManager::instance.EnsureInitialized(&ScopedScrapFreeMem::MemoryManager::initState);
            }
            ScopedScrapFreeMem::MemoryManager::instance.GetThreadScrapHeap(false)->Deallocate(p);
            buf = nullptr;
        }
    }
}

// Release buffer via thread scrap heap under TLS context 0x31.
void ScrapFreeHolder_18::Op10bcbf0(bool doFree)
{
    ScopedCtx_147420 ctx(0x31u);
    if (doFree) {
        void* p = buf;
        if (p) {
            if (ScopedScrapFreeMem::MemoryManager::initState != 2u) {
                ScopedScrapFreeMem::MemoryManager::instance.EnsureInitialized(&ScopedScrapFreeMem::MemoryManager::initState);
            }
            ScopedScrapFreeMem::MemoryManager::instance.GetThreadScrapHeap(false)->Deallocate(p);
            buf = nullptr;
        }
    }
}

// Release buffer via thread scrap heap under TLS context 0x31.
void ScrapFreeHolder_18::Op10beb10(bool doFree)
{
    ScopedCtx_147420 ctx(0x31u);
    if (doFree) {
        void* p = buf;
        if (p) {
            if (ScopedScrapFreeMem::MemoryManager::initState != 2u) {
                ScopedScrapFreeMem::MemoryManager::instance.EnsureInitialized(&ScopedScrapFreeMem::MemoryManager::initState);
            }
            ScopedScrapFreeMem::MemoryManager::instance.GetThreadScrapHeap(false)->Deallocate(p);
            buf = nullptr;
        }
    }
}

// Release buffer via thread scrap heap under TLS context 0x31.
void ScrapFreeHolder_18::Op10bfb00(bool doFree)
{
    ScopedCtx_147420 ctx(0x31u);
    if (doFree) {
        void* p = buf;
        if (p) {
            if (ScopedScrapFreeMem::MemoryManager::initState != 2u) {
                ScopedScrapFreeMem::MemoryManager::instance.EnsureInitialized(&ScopedScrapFreeMem::MemoryManager::initState);
            }
            ScopedScrapFreeMem::MemoryManager::instance.GetThreadScrapHeap(false)->Deallocate(p);
            buf = nullptr;
        }
    }
}

// Release buffer via thread scrap heap under TLS context 0x31.
void ScrapFreeHolder_18::Op10c0570(bool doFree)
{
    ScopedCtx_147420 ctx(0x31u);
    if (doFree) {
        void* p = buf;
        if (p) {
            if (ScopedScrapFreeMem::MemoryManager::initState != 2u) {
                ScopedScrapFreeMem::MemoryManager::instance.EnsureInitialized(&ScopedScrapFreeMem::MemoryManager::initState);
            }
            ScopedScrapFreeMem::MemoryManager::instance.GetThreadScrapHeap(false)->Deallocate(p);
            buf = nullptr;
        }
    }
}

// Release buffer via thread scrap heap under TLS context 0x31.
void ScrapFreeHolder_18::Op10c0df0(bool doFree)
{
    ScopedCtx_147420 ctx(0x31u);
    if (doFree) {
        void* p = buf;
        if (p) {
            if (ScopedScrapFreeMem::MemoryManager::initState != 2u) {
                ScopedScrapFreeMem::MemoryManager::instance.EnsureInitialized(&ScopedScrapFreeMem::MemoryManager::initState);
            }
            ScopedScrapFreeMem::MemoryManager::instance.GetThreadScrapHeap(false)->Deallocate(p);
            buf = nullptr;
        }
    }
}

