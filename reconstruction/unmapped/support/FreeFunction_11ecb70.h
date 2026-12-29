// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj_11ecb70, g_memMgr_11ecb70, g_memMgrState_11ecb70, MemMgrEnsure_11ecb70, MemMgrDeallocate_11ecb70, FreeMem_11ecb70, unk00, unk18, unk20: GUESS(low) STANDIN
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

extern char          g_memMgr_11ecb70;       // data at 0x369a810
extern std::uint32_t g_memMgrState_11ecb70;  // data at 0x369ac98

void MemMgrEnsure_11ecb70(void* a_mgr, std::uint32_t* a_state);           // external: 0xcde810
void MemMgrDeallocate_11ecb70(void* a_mgr, void* a_ptr, bool a_aligned);  // external: 0xcde6a0

// Frees a heap allocation through the global memory manager.
// noexcept: target exception data has a terminate state covering this call
static inline void FreeMem_11ecb70(void* a_ptr) noexcept
{
    if (g_memMgrState_11ecb70 != 2) {
        MemMgrEnsure_11ecb70(&g_memMgr_11ecb70, &g_memMgrState_11ecb70);
    }
    MemMgrDeallocate_11ecb70(&g_memMgr_11ecb70, a_ptr, false);
}

// Object owning two heap allocations freed on destruction.
struct Obj_11ecb70
{
    ~Obj_11ecb70();  // compared: 0x11ecb70

    std::uint8_t unk00[0x18];  // 00
    void*        unk18;        // 18
    void*        unk20;        // 20
};
static_assert(offsetof(Obj_11ecb70, unk18) == 0x18, "Obj_11ecb70::unk18 offset");
static_assert(offsetof(Obj_11ecb70, unk20) == 0x20, "Obj_11ecb70::unk20 offset");
