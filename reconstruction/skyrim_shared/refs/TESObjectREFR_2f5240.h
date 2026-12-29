// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; the pinned image listing).
// Code origin: the compared body is adapted from the Fallout 4 decompilation; offsets, flag and callee checked against the pinned image listing
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140410000_0_o2.cpp:757
// Adapted bodies: TESObjectREFR::UpdateAddonNodeSounds, from the method of the same name in momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140410000_0_o2.cpp (CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, LOADED_REF_DATA, NiAVObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// TESObjectREFR::loadedData, LOADED_REF_DATA::flags, LOADED_REF_DATA::data3D: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::UpdateAddonNodeSounds, TESObjectREFR::UpdateAddonNodeSoundsRecursive: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// tlsOverrideRef_tls_0x5f8, tlsOverrideNode_tls_0x5f0: GUESS(low); the per-thread reference and node that the merged unit skyrim_shared/refs/TESObjectREFR.cpp calls tlsOverrideRef and tlsOverrideNode
// TestBit, kAddonNodesBit, a_flags, a_bit, a_node, a_detachAll, unk00, unk2A: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d95240.cpp:1117 resembles TestBit (found by the origin check after drafting; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (found by the origin check after drafting; not opened; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

class NiAVObject;

// A flag-word bit test by bit index, taking the word by value.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

struct LOADED_REF_DATA
{
    // Guess: set while the loaded 3D holds addon nodes.
    static constexpr std::uint32_t kAddonNodesBit = 1;

    std::uint8_t  unk00[0x28];  // 00
    std::uint16_t flags;        // 28
    std::uint8_t  unk2A[0x3E];  // 2A
    NiAVObject*   data3D;       // 68
};
static_assert(offsetof(LOADED_REF_DATA, flags) == 0x28, "LOADED_REF_DATA::flags offset");
static_assert(offsetof(LOADED_REF_DATA, data3D) == 0x68, "LOADED_REF_DATA::data3D offset");

class TESObjectREFR
{
public:
    void UpdateAddonNodeSounds(bool a_detachAll);  // compared: 0x2f5240

    // Walks a_node and its children; callee at 0x2f52b0, declared only.
    void UpdateAddonNodeSoundsRecursive(NiAVObject* a_node, bool a_detachAll);

    std::uint8_t     unk00[0x68];  // 00
    LOADED_REF_DATA* loadedData;   // 68
};
static_assert(offsetof(TESObjectREFR, loadedData) == 0x68, "TESObjectREFR::loadedData offset");

extern __declspec(thread) const TESObjectREFR* tlsOverrideRef_tls_0x5f8;
extern __declspec(thread) NiAVObject*          tlsOverrideNode_tls_0x5f0;
