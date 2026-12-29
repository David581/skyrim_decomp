// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names, only in included headers; the pinned image listing).
// Code origin: written from the pinned image listing over the merged SecureSocketHandle1480100, Socket147b750 and SocketConnect1479180 of unmapped/support (this project, CC0-1.0); the refusal, IsClosed and Send follow the first two, the order of the constructor the third.
// SPDX-License-Identifier: CC0-1.0
// 0x1480730 SecureSocketSender1480730::Send1480730
// CI hash: 0x1480730 ?Send1480730@SecureSocketSender1480730@@QEAA?AVAsyncOperationProxy@bnet@@UBufferSpan_146d810@@AEAVCallbackQueue1435cf0@@AEBV?$Callback@Uvoid_t@bnet_std@@V?$InlineReplyText@$0CAA@@bnet@@@3@@Z
// 0x14809a0 SecureSocketSender1480730::Send14809a0
// CI hash: 0x14809a0 ?Send14809a0@SecureSocketSender1480730@@QEAA?AVAsyncOperationProxy@bnet@@UBufferSpan_146d810@@AEAVCallbackQueue1435cf0@@$$QEAV?$Callback@Uvoid_t@bnet_std@@V?$InlineReplyText@$0CAA@@bnet@@@3@@Z
// Adapted bodies: SecureSocketSender1480730::Send1480730 and Send14809a0, IsClosed and SecureSocketJob1480730::IsReady and IsClosed, and the job's Send, from SecureSocketHandle1480100 and SecureSocketJob1480100 (unmapped/support/SecureSocketHandle1480100.h and .cpp); the constructor of SecureSend1480730, from SocketSend147b750 (unmapped/support/Socket147b750.h).
// The names are as labelled in the header.
#include "SecureSocketSender1480730.h"

// Lets the job send a_bytes and gives it a copy of the callback. When the connection is gone, queues a copy of the callback that carries
// the error, and returns an operation that has ended with it.
bnet::AsyncOperationProxy SecureSocketSender1480730::Send1480730(BufferSpan_146d810 a_bytes, CallbackQueue1435cf0& a_queue,
                                                                 const TextCallback1435cf0& a_callback)
{
    if (IsClosed()) {
        bnet::AsyncOperationProxy proxy(kSocketClosedError);
        auto reply = a_callback.Clone();
        reply->params.requestId = proxy.unk08;
        reply->params.result = kSocketClosedError;
        a_queue.Add(std::move(reply));
        return proxy;
    }
    return job->Send(a_bytes, a_queue, a_callback);
}

// The same, but moves the callback into the job. When the connection is gone, the callback is copied here too.
bnet::AsyncOperationProxy SecureSocketSender1480730::Send14809a0(BufferSpan_146d810 a_bytes, CallbackQueue1435cf0& a_queue,
                                                                 TextCallback1435cf0&& a_callback)
{
    if (IsClosed()) {
        bnet::AsyncOperationProxy proxy(kSocketClosedError);
        auto reply = a_callback.Clone();
        reply->params.requestId = proxy.unk08;
        reply->params.result = kSocketClosedError;
        a_queue.Add(std::move(reply));
        return proxy;
    }
    return job->Send(a_bytes, a_queue, std::move(a_callback));
}
