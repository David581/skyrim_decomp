// Source exposure: mixed (community headers and run-time type information through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1296e60 MakeTask_1296e60
// Adapted bodies: none
#include "FreeFunction_1296e60.h"

// Makes a task for a piece of user content and shares it with the caller.
std::shared_ptr<Task_1296e60> MakeTask_1296e60(BSPlatform::TextPairKey a_key, const void* a_content)
{
    return std::shared_ptr<Task_1296e60>(new Task_1296e60(a_key, a_content), TaskDeleter_1296e60());
}
