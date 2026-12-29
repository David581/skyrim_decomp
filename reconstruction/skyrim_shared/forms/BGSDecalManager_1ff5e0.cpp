// Source exposure: mixed (community declarations; the public Fallout 4 and New Vegas siblings; the pinned image listing; the sources named in the included headers).
// Code origin: adapted from the cited sibling bodies to the calls and layouts of the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1ff5e0 BGSDecalManager::UpdateDecals
// Adapted bodies: BGSDecalManager::UpdateDecalNodeA and EraseFast from the cited Fallout 4 sibling, DestroyItems from the included bscore/BSTArray_ce0980.h, BGSDecalManager::UpdateDecals after the cited New Vegas sibling (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_2_o2.cpp:550 (BGSDecalManager::UpdateDecalNodeA and EraseFast)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/bgsdecalmanager.cpp:1156 (BGSDecalManager::UpdateDecals)
#include "BGSDecalManager_1ff5e0.h"

// The number of nodes looked at in one update.
constexpr std::uint32_t kMaxNodesPerUpdate = 16;

// Ends the life of neighbouring elements; the array class keeps its own function of this kind private.
// Not compared: inlined below.
template <class T>
inline void DestroyItems(T* a_item, std::uint32_t a_count)
{
    for (std::uint32_t i = 0; i < a_count; ++i) {
        a_item->~T();
        ++a_item;
    }
}

// Takes elements out of an array; elements from its end move into the gap.
// Not compared: inlined below.
template <class T>
inline void EraseFast(BSTArray<T>& a_array, std::uint32_t auiIndex, std::uint32_t auiCount)
{
    const std::uint32_t remaining = a_array._size - auiIndex - auiCount;
    const std::uint32_t moved = remaining < auiCount ? remaining : auiCount;
    DestroyItems(a_array.data() + auiIndex, auiCount);
    a_array.MoveItems(a_array._data, auiIndex, a_array._size - moved, moved, sizeof(T));
    a_array._size -= auiCount;
}

// Looks at some of the decal nodes, going on where the last update stopped, and drops those that hang on no parent.
// Not compared: inlined below.
inline void BGSDecalManager::UpdateDecalNodeA()
{
    std::uint32_t count = decalNodes.size();
    if (count) {
        std::uint32_t limit = count > kMaxNodesPerUpdate ? kMaxNodesPerUpdate : count;
        std::uint32_t index = unk88;
        std::uint32_t done = 0;
        do {
            if (index > count - 1) {
                index = 0;
            }
            if (!decalNodes[index]->parent) {
                EraseFast(decalNodes, index, 1);
                --count;
                if (count < limit) {
                    limit = count;
                }
            } else {
                ++index;
            }
            ++done;
        } while (done < limit);
        unk88 = index;
    }
}

// The decal work of one frame: resets the counts, then updates the decals, the emitters and the nodes.
void BGSDecalManager::UpdateDecals()
{
    decalCountCurrentFrame = 0;
    skinDecalCountCurrentFrame = 0;
    Function2003a0();
    Function2005e0();
    UpdateDecalNodeA();
}
