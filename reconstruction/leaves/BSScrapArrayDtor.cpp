// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries; CrashLogger PDB names).
// Code origin: original reconstruction from pinned-image patterns. Adapted bodies: none.
// Callee targets, offsets, sizes and static addresses: OBSERVED
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Helper types, member names and stand-in layouts: GUESS(low) STANDIN
// 0x3ba7f0 ScrapArr_3ba7f0::~ScrapArr_3ba7f0
// CI hash: 0x3ba7f0 ??1ScrapArr_3ba7f0@@QEAA@XZ
// 0x3eb1e0 ScrapArr_3eb1e0::~ScrapArr_3eb1e0
// CI hash: 0x3eb1e0 ??1ScrapArr_3eb1e0@@QEAA@XZ
// 0x47c770 ScrapArr_47c770::~ScrapArr_47c770
// CI hash: 0x47c770 ??1ScrapArr_47c770@@QEAA@XZ
// 0x4f36e0 ScrapArr_4f36e0::~ScrapArr_4f36e0
// CI hash: 0x4f36e0 ??1ScrapArr_4f36e0@@QEAA@XZ
// 0x549ed0 ScrapArr_549ed0::~ScrapArr_549ed0
// CI hash: 0x549ed0 ??1ScrapArr_549ed0@@QEAA@XZ
// 0x5ad190 ScrapArr_5ad190::~ScrapArr_5ad190
// CI hash: 0x5ad190 ??1ScrapArr_5ad190@@QEAA@XZ
// 0x79a080 ScrapArr_79a080::~ScrapArr_79a080
// CI hash: 0x79a080 ??1ScrapArr_79a080@@QEAA@XZ
// 0x90cd20 ScrapArr_90cd20::~ScrapArr_90cd20
// CI hash: 0x90cd20 ??1ScrapArr_90cd20@@QEAA@XZ
// 0x9bfe80 ScrapArr_9bfe80::~ScrapArr_9bfe80
// CI hash: 0x9bfe80 ??1ScrapArr_9bfe80@@QEAA@XZ
// 0x11c4b20 ScrapArr_11c4b20::~ScrapArr_11c4b20
// CI hash: 0x11c4b20 ??1ScrapArr_11c4b20@@QEAA@XZ
// 0x11d2740 ScrapArr_11d2740::~ScrapArr_11d2740
// CI hash: 0x11d2740 ??1ScrapArr_11d2740@@QEAA@XZ
// 0x1216a90 ScrapArr_1216a90::~ScrapArr_1216a90
// CI hash: 0x1216a90 ??1ScrapArr_1216a90@@QEAA@XZ
// 0x14c6890 ScrapArr_14c6890::~ScrapArr_14c6890
// CI hash: 0x14c6890 ??1ScrapArr_14c6890@@QEAA@XZ
// 0x14c6a10 ScrapArr_14c6a10::~ScrapArr_14c6a10
// CI hash: 0x14c6a10 ??1ScrapArr_14c6a10@@QEAA@XZ
// 0x153af90 ScrapArr_153af90::~ScrapArr_153af90
// CI hash: 0x153af90 ??1ScrapArr_153af90@@QEAA@XZ
// 0x153b010 ScrapArr_153b010::~ScrapArr_153b010
// CI hash: 0x153b010 ??1ScrapArr_153b010@@QEAA@XZ
#include "BSScrapArrayDtor.h"

// Destroy BSScrapArray elements (stride 0x20) and release scrap buffer.
ScrapArr_3ba7f0::~ScrapArr_3ba7f0()
{
    Elem_3ba7f0* p = static_cast<Elem_3ba7f0*>(alloc.data);
    if (p) {
        std::uint32_t n = base.size;
        if (n) {
            std::size_t rem = n;
            do {
                p->~Elem_3ba7f0();
                ++p;
                --rem;
            } while (rem);
        }
        alloc.Deallocate();
        base.size = 0u;
    }
}

// Destroy BSScrapArray elements (stride 0x10) and release scrap buffer.
ScrapArr_3eb1e0::~ScrapArr_3eb1e0()
{
    Elem_3eb1e0* p = static_cast<Elem_3eb1e0*>(alloc.data);
    if (p) {
        std::uint32_t n = base.size;
        if (n) {
            std::size_t rem = n;
            do {
                p->~Elem_3eb1e0();
                ++p;
                --rem;
            } while (rem);
        }
        alloc.Deallocate();
        base.size = 0u;
    }
}

// Destroy BSScrapArray elements (stride 0x30) and release scrap buffer.
ScrapArr_47c770::~ScrapArr_47c770()
{
    Elem_47c770* p = static_cast<Elem_47c770*>(alloc.data);
    if (p) {
        std::uint32_t n = base.size;
        if (n) {
            std::size_t rem = n;
            do {
                p->~Elem_47c770();
                ++p;
                --rem;
            } while (rem);
        }
        alloc.Deallocate();
        base.size = 0u;
    }
}

// Destroy BSScrapArray elements (stride 0xb0) and release scrap buffer.
ScrapArr_4f36e0::~ScrapArr_4f36e0()
{
    Elem_4f36e0* p = static_cast<Elem_4f36e0*>(alloc.data);
    if (p) {
        std::uint32_t n = base.size;
        if (n) {
            std::size_t rem = n;
            do {
                p->~Elem_4f36e0();
                ++p;
                --rem;
            } while (rem);
        }
        alloc.Deallocate();
        base.size = 0u;
    }
}

// Destroy BSScrapArray elements (stride 0x20) and release scrap buffer.
ScrapArr_549ed0::~ScrapArr_549ed0()
{
    Elem_549ed0* p = static_cast<Elem_549ed0*>(alloc.data);
    if (p) {
        std::uint32_t n = base.size;
        if (n) {
            std::size_t rem = n;
            do {
                p->~Elem_549ed0();
                ++p;
                --rem;
            } while (rem);
        }
        alloc.Deallocate();
        base.size = 0u;
    }
}

// Destroy BSScrapArray elements (stride 0x28) and release scrap buffer.
ScrapArr_5ad190::~ScrapArr_5ad190()
{
    Elem_5ad190* p = static_cast<Elem_5ad190*>(alloc.data);
    if (p) {
        std::uint32_t n = base.size;
        if (n) {
            std::size_t rem = n;
            do {
                p->~Elem_5ad190();
                ++p;
                --rem;
            } while (rem);
        }
        alloc.Deallocate();
        base.size = 0u;
    }
}

// Destroy BSScrapArray elements (stride 0x40) and release scrap buffer.
ScrapArr_79a080::~ScrapArr_79a080()
{
    Elem_79a080* p = static_cast<Elem_79a080*>(alloc.data);
    if (p) {
        std::uint32_t n = base.size;
        if (n) {
            std::size_t rem = n;
            do {
                p->~Elem_79a080();
                ++p;
                --rem;
            } while (rem);
        }
        alloc.Deallocate();
        base.size = 0u;
    }
}

// Destroy BSScrapArray elements (stride 0x10) and release scrap buffer.
ScrapArr_90cd20::~ScrapArr_90cd20()
{
    Elem_90cd20* p = static_cast<Elem_90cd20*>(alloc.data);
    if (p) {
        std::uint32_t n = base.size;
        if (n) {
            std::size_t rem = n;
            do {
                p->~Elem_90cd20();
                ++p;
                --rem;
            } while (rem);
        }
        alloc.Deallocate();
        base.size = 0u;
    }
}

// Destroy BSScrapArray elements (stride 0x18) and release scrap buffer.
ScrapArr_9bfe80::~ScrapArr_9bfe80()
{
    Elem_9bfe80* p = static_cast<Elem_9bfe80*>(alloc.data);
    if (p) {
        std::uint32_t n = base.size;
        if (n) {
            std::size_t rem = n;
            do {
                p->~Elem_9bfe80();
                ++p;
                --rem;
            } while (rem);
        }
        alloc.Deallocate();
        base.size = 0u;
    }
}

// Destroy BSScrapArray elements (stride 0x48) and release scrap buffer.
ScrapArr_11c4b20::~ScrapArr_11c4b20()
{
    Elem_11c4b20* p = static_cast<Elem_11c4b20*>(alloc.data);
    if (p) {
        std::uint32_t n = base.size;
        if (n) {
            std::size_t rem = n;
            do {
                p->~Elem_11c4b20();
                ++p;
                --rem;
            } while (rem);
        }
        alloc.Deallocate();
        base.size = 0u;
    }
}

// Destroy BSScrapArray elements (stride 0x1c) and release scrap buffer.
ScrapArr_11d2740::~ScrapArr_11d2740()
{
    Elem_11d2740* p = static_cast<Elem_11d2740*>(alloc.data);
    if (p) {
        std::uint32_t n = base.size;
        if (n) {
            std::size_t rem = n;
            do {
                p->~Elem_11d2740();
                ++p;
                --rem;
            } while (rem);
        }
        alloc.Deallocate();
        base.size = 0u;
    }
}

// Destroy BSScrapArray elements (stride 0xa8) and release scrap buffer.
ScrapArr_1216a90::~ScrapArr_1216a90()
{
    Elem_1216a90* p = static_cast<Elem_1216a90*>(alloc.data);
    if (p) {
        std::uint32_t n = base.size;
        if (n) {
            std::size_t rem = n;
            do {
                p->~Elem_1216a90();
                ++p;
                --rem;
            } while (rem);
        }
        alloc.Deallocate();
        base.size = 0u;
    }
}

// Destroy BSScrapArray elements (stride 0x18) and release scrap buffer.
ScrapArr_14c6890::~ScrapArr_14c6890()
{
    Elem_14c6890* p = static_cast<Elem_14c6890*>(alloc.data);
    if (p) {
        std::uint32_t n = base.size;
        if (n) {
            std::size_t rem = n;
            do {
                p->~Elem_14c6890();
                ++p;
                --rem;
            } while (rem);
        }
        alloc.Deallocate();
        base.size = 0u;
    }
}

// Destroy BSScrapArray elements (stride 0x10) and release scrap buffer.
ScrapArr_14c6a10::~ScrapArr_14c6a10()
{
    Elem_14c6a10* p = static_cast<Elem_14c6a10*>(alloc.data);
    if (p) {
        std::uint32_t n = base.size;
        if (n) {
            std::size_t rem = n;
            do {
                p->~Elem_14c6a10();
                ++p;
                --rem;
            } while (rem);
        }
        alloc.Deallocate();
        base.size = 0u;
    }
}

// Destroy BSScrapArray elements (stride 0x68) and release scrap buffer.
ScrapArr_153af90::~ScrapArr_153af90()
{
    Elem_153af90* p = static_cast<Elem_153af90*>(alloc.data);
    if (p) {
        std::uint32_t n = base.size;
        if (n) {
            std::size_t rem = n;
            do {
                p->~Elem_153af90();
                ++p;
                --rem;
            } while (rem);
        }
        alloc.Deallocate();
        base.size = 0u;
    }
}

// Destroy BSScrapArray elements (stride 0xc8) and release scrap buffer.
ScrapArr_153b010::~ScrapArr_153b010()
{
    Elem_153b010* p = static_cast<Elem_153b010*>(alloc.data);
    if (p) {
        std::uint32_t n = base.size;
        if (n) {
            std::size_t rem = n;
            do {
                p->~Elem_153b010();
                ++p;
                --rem;
            } while (rem);
        }
        alloc.Deallocate();
        base.size = 0u;
    }
}

