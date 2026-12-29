// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x4d1ce0 Function4d1ce0
// Adapted bodies: none.
#include "FreeFunction_4d1ce0.h"

// Processes each navigation mesh that the entries of a cell resolve to.
inline void Functor_4d1ce0::operator()(const CellPtr_4d1ce0& a_cell) const
{
    for (std::uint32_t i = 0; i < a_cell->items18.size(); ++i) {
        for (std::uint32_t j = 0; j < a_cell->items18[i]->entriesA0.size(); ++j) {
            NavMeshPtr_4d1ce0 navMesh;
            if (ResolveNavMesh_4d1ce0(a_cell->items18[i]->entriesA0[j], navMesh)) {
                ProcessNavMesh_4d1ce0(navMesh.ptr);
            }
        }
    }
}

// Visits and releases every used entry of the table; frees the entry memory when asked to.
void Function4d1ce0(Table_4d1ce0* a_table, Functor_4d1ce0 a_functor, bool a_freeMemory)
{
    TableEntry_4d1ce0* entry = a_table->entries;
    if (entry) {
        std::uint32_t count = a_table->capacity;
        while (count--) {
            if (entry->next) {
                a_functor(entry->value);
                entry->next = nullptr;
                entry->value.~CellPtr_4d1ce0();
            }
            ++entry;
        }
        if (a_freeMemory) {
            TableEntry_4d1ce0* const memory = a_table->entries;
            if (g_memMgrInitState_4d1ce0 != 2) {
                EnsureInit_4d1ce0(&g_memMgr_4d1ce0, &g_memMgrInitState_4d1ce0);
            }
            Deallocate_4d1ce0(&g_memMgr_4d1ce0, memory, false);
            a_table->capacity = 0;
            a_table->entries = nullptr;
        }
    } else {
        a_table->capacity = 0;
    }
    a_table->freeCount = a_table->capacity;
    a_table->lastFree = a_table->capacity;
}
