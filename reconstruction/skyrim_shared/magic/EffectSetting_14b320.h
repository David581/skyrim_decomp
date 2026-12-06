// Source exposure: mixed (CommonLibSSE-NG declarations; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// EffectSetting: EXE_RTTI
// EffectSetting: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// EffectSetting::Function14b320, CreateEffectSetting, HeapGate369ac98, HeapState369a810, EnsureHeap_cde810, AllocateFromHeap_cde250, unk00, unk68, unk78, effectBytes: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Process-wide heap behind operator new; set up on first use.
extern std::uint32_t g_heapGate369ac98;
extern std::uint8_t  g_heapState369a810[1];
void  EnsureHeap_cde810(void* a_heap, std::uint32_t* a_gate);
void* AllocateFromHeap_cde250(void* a_heap, std::size_t a_size, std::uint32_t a_align, bool a_alignRequired);

class EffectSetting
{
public:
    EffectSetting();

    static void* operator new(std::size_t a_size) throw()
    {
        if (g_heapGate369ac98 != 2u) {
            EnsureHeap_cde810(g_heapState369a810, &g_heapGate369ac98);
        }
        return AllocateFromHeap_cde250(g_heapState369a810, a_size, 0u, false);
    }

    // Allocates and constructs one setting, then clears the two fields the creator owns.
    static EffectSetting* Function14b320();

    std::uint8_t  unk00[0x68];
    std::uint32_t unk68;        // 68
    std::uint8_t  unk6C[0xC];
    std::uint32_t unk78;        // 78
    std::uint8_t  effectBytes[0x11C];
};
static_assert(offsetof(EffectSetting, unk78) == 0x78, "unk78 offset");
static_assert(sizeof(EffectSetting) == 0x198, "EffectSetting size");
