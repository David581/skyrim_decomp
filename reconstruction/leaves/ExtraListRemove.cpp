// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries).
// Code origin: original reconstruction from pinned-image patterns. Adapted bodies: none.
// Callee targets, offsets, sizes and static addresses: OBSERVED
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Helper types, member names and stand-in layouts: GUESS(low) STANDIN
// 0x16d9b0 ExtraList_18_17e840_17fa30::Op16d9b0
// CI hash: 0x16d9b0 ?Op16d9b0@ExtraList_18_17e840_17fa30@@QEAAXXZ
// 0x16db40 ExtraList_18_17e840_17fa30::Op16db40
// CI hash: 0x16db40 ?Op16db40@ExtraList_18_17e840_17fa30@@QEAAXXZ
// 0x16dd80 ExtraList_18_17e840_17fa30::Op16dd80
// CI hash: 0x16dd80 ?Op16dd80@ExtraList_18_17e840_17fa30@@QEAAXXZ
// 0x16df10 ExtraList_18_17e840_17fa30::Op16df10
// CI hash: 0x16df10 ?Op16df10@ExtraList_18_17e840_17fa30@@QEAAXXZ
// 0x16e9f0 ExtraList_18_17e840_17fa30::Op16e9f0
// CI hash: 0x16e9f0 ?Op16e9f0@ExtraList_18_17e840_17fa30@@QEAAXXZ
// 0x16eca0 ExtraList_18_17e840_17fa30::Op16eca0
// CI hash: 0x16eca0 ?Op16eca0@ExtraList_18_17e840_17fa30@@QEAAXXZ
// 0x16ed10 ExtraList_18_17e840_17fa30::Op16ed10
// CI hash: 0x16ed10 ?Op16ed10@ExtraList_18_17e840_17fa30@@QEAAXXZ
// 0x16edb0 ExtraList_18_17e840_17fa30::Op16edb0
// CI hash: 0x16edb0 ?Op16edb0@ExtraList_18_17e840_17fa30@@QEAAXXZ
#include "ExtraListRemove.h"

// Remove extra-data entry 0x6b under write lock.
void ExtraList_18_17e840_17fa30::Op16d9b0()
{
    WriteGuard_17b5b0 guard(&lock);
    void* e = GetByType(0x6bu);
    if (e) {
        Remove(e, true);
    }
}

// Remove extra-data entry 0x6c under write lock.
void ExtraList_18_17e840_17fa30::Op16db40()
{
    WriteGuard_17b5b0 guard(&lock);
    void* e = GetByType(0x6cu);
    if (e) {
        Remove(e, true);
    }
}

// Remove extra-data entry 0x6f under write lock.
void ExtraList_18_17e840_17fa30::Op16dd80()
{
    WriteGuard_17b5b0 guard(&lock);
    void* e = GetByType(0x6fu);
    if (e) {
        Remove(e, true);
    }
}

// Remove extra-data entry 0x71 under write lock.
void ExtraList_18_17e840_17fa30::Op16df10()
{
    WriteGuard_17b5b0 guard(&lock);
    void* e = GetByType(0x71u);
    if (e) {
        Remove(e, true);
    }
}

// Remove extra-data entry 0x19 under write lock.
void ExtraList_18_17e840_17fa30::Op16e9f0()
{
    WriteGuard_17b5b0 guard(&lock);
    void* e = GetByType(0x19u);
    if (e) {
        Remove(e, true);
    }
}

// Remove extra-data entry 0x2e under write lock.
void ExtraList_18_17e840_17fa30::Op16eca0()
{
    WriteGuard_17b5b0 guard(&lock);
    void* e = GetByType(0x2eu);
    if (e) {
        Remove(e, true);
    }
}

// Remove extra-data entry 0x8e under write lock.
void ExtraList_18_17e840_17fa30::Op16ed10()
{
    WriteGuard_17b5b0 guard(&lock);
    void* e = GetByType(0x8eu);
    if (e) {
        Remove(e, true);
    }
}

// Remove extra-data entry 0x71 under write lock.
void ExtraList_18_17e840_17fa30::Op16edb0()
{
    WriteGuard_17b5b0 guard(&lock);
    void* e = GetByType(0x71u);
    if (e) {
        Remove(e, true);
    }
}

