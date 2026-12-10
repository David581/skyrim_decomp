// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; member names and offsets from CommonLibSSE-NG declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESQuest, BGSScene: EXE_RTTI
// TESQuest::scenes, BGSScene::parentQuest, BSTArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayBase::RemoveElements: CRASHLOGGER_PDB(59818@2026.10.24); the PDB files the callee under BSTArray
// TESQuest::DetachScene3d02d0, SceneArray3d02d0, SceneArray3d02d0::Find, SceneArray3d02d0::EraseAt, SceneArray3d02d0::kNoIndex, BSTArrayBase::length, items, storage, capacity, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESQuest;

class BSTArrayBase
{
public:
    // shifts a run of elements inside the storage
    void RemoveElements(void* items, std::uint32_t destination, std::uint32_t source, std::uint32_t moved,
                        std::uint32_t elementSize);

    std::uint32_t length;
};

template <class T>
class SceneArray3d02d0
{
public:
    // returned by Find when no element is equal
    static constexpr std::uint32_t kNoIndex = static_cast<std::uint32_t>(-1);

    std::uint32_t Find(T wanted) const
    {
        std::uint32_t found = kNoIndex;
        const std::uint32_t count = base.length;
        for (std::uint32_t i = 0; i < count && found == kNoIndex; ++i) {
            if (items[i] == wanted) {
                found = i;
            }
        }
        return found;
    }

    // removes one element and keeps the order of the rest
    void EraseAt(std::uint32_t index)
    {
        T* storage = items;
        const std::uint32_t count = base.length;
        if (count == 1) {
            if (storage) {
                base.length = 0;
            }
        } else {
            base.RemoveElements(storage, index, index + 1, count - index - 1, sizeof(T));
            --base.length;
        }
    }

    T* items;
    std::uint64_t capacity;
    BSTArrayBase base;
};

class BGSScene
{
public:
    std::uint8_t unk00[0x98];
    // 98
    TESQuest* parentQuest;
};

class TESQuest
{
public:
    // Clears the scene's owner and drops the scene from this quest's scene list.
    void DetachScene3d02d0(BGSScene* scene);

    std::uint8_t unk00[0x208];
    // 208
    SceneArray3d02d0<BGSScene*> scenes;
};

static_assert(offsetof(BGSScene, parentQuest) == 0x98, "scene owner quest at 0x98");
static_assert(offsetof(TESQuest, scenes) == 0x208, "quest scene list at 0x208");
