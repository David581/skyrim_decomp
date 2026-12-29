// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: written from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AnimationFileManagerSingleton, currentAnimation, AnimationFileInfo, crc32Filename, crc32Path, LoadedAnimation, fileInfo, counter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// extension: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the community member is four characters, read here as one word
// QueuedAnimation, queuedAnimations, loadedAnimations, unk00: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Functionbe94d0, Functionbc5230, AddLoadedAnimation, packed, assign, handle, g_unk20c5ce0: GUESS(low)
// Names from included headers are labelled there.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/BSTArray_3aa130.h"
#include "unmapped/support/Handlebeb180.h"

extern const std::uint64_t g_unk20c5ce0;

std::int32_t Functionbc5230(const void* a_file, void** a_out, void* a_arg3, void* a_arg4, const std::uint64_t* a_arg5);

class AnimationFileManagerSingleton
{
public:
    struct AnimationFileInfo
    {
        AnimationFileInfo() : crc32Filename(0), extension(0), crc32Path(0) {}
        std::uint64_t packed() const { return static_cast<std::uint64_t>(extension) << 32 | crc32Filename; }
        void assign(std::uint64_t a_key)
        {
            crc32Filename = static_cast<std::uint32_t>(a_key);
            extension = static_cast<std::uint32_t>(a_key >> 32);
        }
        AnimationFileInfo& operator=(const AnimationFileInfo& a_other)
        {
            crc32Path = a_other.crc32Path;
            assign(a_other.packed());
            return *this;
        }
        bool operator==(const AnimationFileInfo& a_other) const
        {
            return crc32Path == a_other.crc32Path && packed() == a_other.packed();
        }
        std::uint32_t crc32Filename;
        std::uint32_t extension;
        std::uint32_t crc32Path;
    };
    static_assert(sizeof(AnimationFileInfo) == 0xC, "AnimationFileInfo size");

    struct QueuedAnimation
    {
        std::uint32_t unk00;
        AnimationFileInfo fileInfo;
    };
    static_assert(sizeof(QueuedAnimation) == 0x10, "QueuedAnimation size");

    struct LoadedAnimation
    {
        Entrybeb180* handle;
        AnimationFileInfo fileInfo;
        std::uint16_t counter;
    };
    static_assert(sizeof(LoadedAnimation) == 0x18, "LoadedAnimation size");

    void Functionbe94d0();

    std::uint8_t unk00[0x20];
    LoadedAnimation currentAnimation;
    BSTArray<QueuedAnimation, BSTArrayHeapAllocator> queuedAnimations;
    BSTArray<LoadedAnimation, BSTArrayHeapAllocator> loadedAnimations;
};
static_assert(offsetof(AnimationFileManagerSingleton, currentAnimation) == 0x20, "currentAnimation offset");
static_assert(offsetof(AnimationFileManagerSingleton, queuedAnimations) == 0x38, "queuedAnimations offset");
static_assert(offsetof(AnimationFileManagerSingleton, loadedAnimations) == 0x50, "loadedAnimations offset");
