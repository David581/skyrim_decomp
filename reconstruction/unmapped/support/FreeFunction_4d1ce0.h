// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function4d1ce0, NavMesh_4d1ce0, NavMeshPtr_4d1ce0, SubEntry_4d1ce0, Array_4d1ce0, Item_4d1ce0, Cell_4d1ce0, CellPtr_4d1ce0, TableEntry_4d1ce0, Table_4d1ce0, MemMgr_4d1ce0, Functor_4d1ce0: GUESS(low)
// ResolveNavMesh_4d1ce0, ProcessNavMesh_4d1ce0, EnsureInit_4d1ce0, Deallocate_4d1ce0, g_memMgrInitState_4d1ce0, g_memMgr_4d1ce0: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

template <class T>
struct Array_4d1ce0
{
    T* data() const { return buffer; }
    T& operator[](std::uint32_t a_index) const { return data()[a_index]; }
    std::uint32_t size() const { return count; }

    T*            buffer;    // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t count;     // 10
};

class NavMesh_4d1ce0
{
public:
    virtual ~NavMesh_4d1ce0();

    std::uint32_t refCount;  // 08
};

struct NavMeshPtr_4d1ce0
{
    NavMeshPtr_4d1ce0() : ptr(nullptr) {}

    ~NavMeshPtr_4d1ce0()
    {
        NavMesh_4d1ce0* obj = ptr;
        if (obj) {
            // volatile: atomic refcount decrement shared across threads.
            const std::uint32_t refCount = _InterlockedDecrement(reinterpret_cast<volatile long*>(&obj->refCount));
            if (refCount == 0) {
                delete obj;
            }
        }
    }

    NavMesh_4d1ce0* ptr;  // 00
};

struct SubEntry_4d1ce0;

struct Item_4d1ce0
{
    std::uint64_t                  unk00[20];  // 00
    Array_4d1ce0<SubEntry_4d1ce0*> entriesA0;  // A0
};

class Cell_4d1ce0
{
public:
    virtual void Slot0();
    virtual void DeleteThis();

    std::uint32_t              refCount;  // 08
    std::uint64_t              unk10;     // 10
    Array_4d1ce0<Item_4d1ce0*> items18;   // 18
};

struct CellPtr_4d1ce0
{
    ~CellPtr_4d1ce0()
    {
        Cell_4d1ce0* obj = ptr;
        if (obj) {
            // volatile: atomic refcount decrement shared across threads.
            const std::uint32_t refCount = _InterlockedDecrement(reinterpret_cast<volatile long*>(&obj->refCount));
            if (refCount == 0) {
                obj->DeleteThis();
            }
        }
    }

    Cell_4d1ce0* operator->() const { return ptr; }

    Cell_4d1ce0* ptr;  // 00
};

struct TableEntry_4d1ce0
{
    std::uint64_t      key;    // 00
    CellPtr_4d1ce0     value;  // 08
    TableEntry_4d1ce0* next;   // 10
};

struct Table_4d1ce0
{
    std::uint32_t      unk00;      // 00
    std::uint32_t      capacity;   // 04
    std::uint32_t      freeCount;  // 08
    std::uint32_t      lastFree;   // 0C
    TableEntry_4d1ce0* sentinel;   // 10
    std::uint64_t      unk18;      // 18
    TableEntry_4d1ce0* entries;    // 20
};

struct Functor_4d1ce0
{
    void operator()(const CellPtr_4d1ce0& a_cell) const;
};

struct MemMgr_4d1ce0;

extern std::uint32_t g_memMgrInitState_4d1ce0;
extern MemMgr_4d1ce0 g_memMgr_4d1ce0;

bool ResolveNavMesh_4d1ce0(SubEntry_4d1ce0* a_entry, NavMeshPtr_4d1ce0& a_out);
void ProcessNavMesh_4d1ce0(NavMesh_4d1ce0* a_navMesh);
void EnsureInit_4d1ce0(MemMgr_4d1ce0* a_mgr, std::uint32_t* a_state);
void Deallocate_4d1ce0(MemMgr_4d1ce0* a_mgr, void* a_ptr, bool a_aligned);

void Function4d1ce0(Table_4d1ce0* a_table, Functor_4d1ce0 a_functor, bool a_freeMemory);  // compared: 0x4d1ce0
