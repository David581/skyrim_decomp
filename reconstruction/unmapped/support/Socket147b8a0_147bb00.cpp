// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names, only in included headers; the pinned image listing).
// Code origin: written from the pinned image listing over the merged Object130a390.h, Object1479ab0.h and Object1479b90.h; Start and MakeFromHook follow SubmitOperation and MakeOperationJob_146d810 of unmapped/support/FreeFunction_146d810 (this project, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// 0x147bb00 Socket147b8a0::Function147bb00
// CI hash: 0x147bb00 ?Function147bb00@Socket147b8a0@@QEAA?AVAsyncOperationProxy@bnet@@USocketBytes147b8a0@@AEBQEAXAEBV?$ReplyCallback@UReplyData145e230@bnet@@V?$InlineReplyText@$0CAA@@2@@3@AEBV?$UniquePtr@VHeapCallback@@@3@@Z
// Adapted bodies: SocketJob147b8a0::Start, from JobSubmitter_146d810::SubmitOperation, and MakeFromHook, from MakeOperationJob_146d810 (both unmapped/support/FreeFunction_146d810).
#include "Socket147b8a0_147bb00.h"

// Starts a job that sends a_bytes through the socket and returns the proxy for it, as Function147b8a0 does.
bnet::AsyncOperationProxy Socket147b8a0::Function147bb00(SocketBytes147b8a0 a_bytes, void* const& a_queue, const bnet::DataReplyCallback& a_callback,
                                                         const bnet::UniquePtr<HeapCallback>& a_progress)
{
    return handle->Send(a_bytes, a_queue, a_callback, a_progress);
}
