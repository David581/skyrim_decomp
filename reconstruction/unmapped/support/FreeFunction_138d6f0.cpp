// Source exposure: mixed (type names in the pinned image, some only in included headers; CrashLogger PDB names, only in included headers; the pinned image listing and its exception data).
// Code origin: written from the pinned image listing; the function object and the callback follow FunctionImpl and CallbackImpl of the merged Callback.h, with a callable that is moved instead of copied by PlaceCallable_130b9e0 of the merged Callable130b9e0.h (this project, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x138d6f0 MakeStreamJob138d6f0
// Adapted bodies: the constructors of the callable, the function object and the callback, from unmapped/support/Callback.h; the placing of the callable, from PlaceCallable_130b9e0 in unmapped/support/Callable130b9e0.h.
// CI hash: 0x138d6f0 ?MakeStreamJob138d6f0@@YAPEAVStreamJob138d6f0@@AEBV?$shared_ptr@VPeer1421d00@@@std@@AEBQEAX$$QEAUStreamReplyHandler138d6f0@@@Z
// memory: GUESS(low); the other names as labelled in the header
#include "FreeFunction_138d6f0.h"

#include "Allocator3356368.h"

// Makes a new job with memory from the global hook. The callback that takes over the handler is a temporary, of which the job keeps a copy.
StreamJob138d6f0* MakeStreamJob138d6f0(const std::shared_ptr<Peer1421d00>& a_peer, void* const& a_queue, StreamReplyHandler138d6f0&& a_handler)
{
    void* const memory = g_allocator3356368.acquire(sizeof(StreamJob138d6f0));
    return new (memory) StreamJob138d6f0(a_peer, a_queue, StreamReplyCallback138d6f0(std::move(a_handler)));
}
