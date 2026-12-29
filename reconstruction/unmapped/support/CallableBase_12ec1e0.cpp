// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x12ec1e0 bnet::FileChunkFunction::CallableBase<bnet::FileChunkFunction::ICopyableCallable, DownloadHandler_12ec1e0>::Invoke
// CI hash: 0x12ec1e0 ?Invoke@?$CallableBase@VICopyableCallable@?$FunctionImpl@UCopyable@attrib@detail@bnet_std@@$$A6AX$$QEAUFileChunkParams@bnet@@@Z@detail@bnet_std@@UDownloadHandler_12ec1e0@@@?$FunctionImpl@UCopyable@attrib@detail@bnet_std@@$$A6AX$$QEAUFileChunkParams@bnet@@@Z@detail@bnet_std@@UEAAX$$QEAUFileChunkParams@bnet@@@Z
// Adapted bodies: none
#include "CallableBase_12ec1e0.h"

// Hands the piece to the stored callback, which takes it by value.
template void bnet::FileChunkFunction::CallableBase<bnet::FileChunkFunction::ICopyableCallable, DownloadHandler_12ec1e0>::Invoke(bnet::FileChunkParams&&);
