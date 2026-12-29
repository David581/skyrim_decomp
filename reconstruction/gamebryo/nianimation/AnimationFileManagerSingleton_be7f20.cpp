// Source exposure: mixed (community declarations; run-time type information; the pinned image listing; the sources the included headers name).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xbe7f20 AnimationFileManagerSingleton::Functionbe7f20
// CI hash: 0xbe7f20 ?Functionbe7f20@AnimationFileManagerSingleton@@QEAA_NAEBV?$BSTArray@PEBUAnimationFileInfo@@VBSTArrayHeapAllocator@@@@AEAVIAnimationStreamWrite@@_N@Z
// files, callback, set, none, written, info, i: GUESS(low)
// Adapted bodies: none
#include "AnimationFileManagerSingleton_be7f20.h"

// Writes the files of the given animations to a stream as one set. Returns whether there were any.
bool AnimationFileManagerSingleton::Functionbe7f20(const BSTArray<const AnimationFileInfo*>& a_infos, IAnimationStreamWrite& a_stream, bool a_flag)
{
    ScrapArray_be7f20<AnimationFileInfo> files(a_infos.size());
    for (std::uint32_t i = 0; i < a_infos.size(); ++i) {
        const AnimationFileInfo* const info = a_infos[i];
        if (info) {
            files.Add(*info);
        }
    }

    bool written = false;
    if (files.size() > 0) {
        const NullCallbackFunctor callback;
        const AnimationSet_be7f20 set(0, files, &callback, a_flag);
        set.Write(a_stream);
        written = true;
    } else {
        const std::uint32_t none = 0;
        a_stream.Slot0A(none);
    }
    return written;
}
