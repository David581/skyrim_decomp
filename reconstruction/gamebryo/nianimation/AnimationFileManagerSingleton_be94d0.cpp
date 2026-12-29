// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: written from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xbe94d0 AnimationFileManagerSingleton::Functionbe94d0
// Adapted bodies: none
#include "AnimationFileManagerSingleton_be94d0.h"

#include "bscore/BinaryHeap9f1520.h"
#include "bscore/Unlockce0980.h"
#include "bscore/Unlockce0f40.h"

static inline void AddLoadedAnimation(BSTArray<AnimationFileManagerSingleton::LoadedAnimation, BSTArrayHeapAllocator>& a_array, AnimationFileManagerSingleton::LoadedAnimation& a_animation)
{
    const std::uint32_t index = a_array.AddUninitialized(
        BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(&a_array),
        a_array.QAllocSize(), sizeof(AnimationFileManagerSingleton::LoadedAnimation));
    if (index != 0xFFFFFFFFu) {
        AnimationFileManagerSingleton::LoadedAnimation* dest = static_cast<AnimationFileManagerSingleton::LoadedAnimation*>(a_array.QBuffer()) + index;
        dest->handle = a_animation.handle;
        a_animation.handle = nullptr;
        dest->fileInfo.crc32Filename = a_animation.fileInfo.crc32Filename;
        dest->fileInfo.extension = a_animation.fileInfo.extension;
        dest->fileInfo.crc32Path = a_animation.fileInfo.crc32Path;
        dest->counter = a_animation.counter;
    }
}

void AnimationFileManagerSingleton::Functionbe94d0()
{
    AutoMemContext context(0x3A);
    BSTArray<QueuedAnimation, BSTArrayHeapAllocator>& queue = queuedAnimations;
    if (currentAnimation.handle) {
        const std::uint32_t state = static_cast<std::uint32_t>(currentAnimation.handle->state) & 0x70000000u;
        if (state != 0x30000000u && state != 0x40000000u) {
            return;
        }
    }
    if (currentAnimation.handle) {
        AddLoadedAnimation(loadedAnimations, currentAnimation);
    }
    QueuedAnimation queued;
    while (!currentAnimation.handle && queue.iSize != 0) {
        QueuedAnimation* item = static_cast<QueuedAnimation*>(queue.QBuffer());
        queued.unk00 = item->unk00;
        queued.fileInfo = item->fileInfo;
        if (queue.iSize == 1) {
            Unlockce0980::Functionce0980(&queue.iSize, item, 0,
                                         queue.iSize, 0, sizeof(QueuedAnimation));
            --queue.iSize;
        } else {
            std::uint64_t buffer[sizeof(QueuedAnimation) / sizeof(std::uint64_t)];
            Unlockce0f40::Functionce0f40(
                item, item + (queue.iSize - 1), buffer, sizeof(QueuedAnimation));
            queue.iSize = queue.iSize - 1;
            reinterpret_cast<BinaryHeap9f1520<Itembeb640, HighestFirstbeb640>*>(&queue)->SiftDown(0);
        }
        if (!currentAnimation.handle) {
            currentAnimation.fileInfo = queued.fileInfo;
            currentAnimation.counter = static_cast<std::uint16_t>(queued.unk00);
            Functionbc5230(&queued.fileInfo, reinterpret_cast<void**>(&currentAnimation.handle), nullptr, nullptr, &g_unk20c5ce0);
        } else if (currentAnimation.fileInfo == queued.fileInfo) {
            ++currentAnimation.counter;
        }
    }
}
