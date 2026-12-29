// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; the executable's run-time type information and CrashLogger PDB names, only through the included headers).
// Code origin: written from the pinned image listing; the hand-over of the request follows the merged unit unmapped/support/FreeFunction_1322c70.
// 0x12ef960 Function12ef960
// CI hash: 0x12ef960 ?Function12ef960@@YA?AVAsyncOperationProxy@bnet@@AEBU?$RequestSettings@PEBD@@AEBVRequestDocument@@AEBVResponseSink@@AEBV?$Callback@V?$UniquePtr@VResponseSink@@@bnet@@VHttpResponseInfo@2@@2@@Z
// Adapted bodies: Function12ef960, from the last step of Function1322c70 (unmapped/support/FreeFunction_1322c70.cpp, CC0-1.0).
#include "FreeFunction_12ef960.h"

// Sends a document to the path in the settings, with a sink for the reply, and returns the proxy for the request.
bnet::AsyncOperationProxy Function12ef960(const PathSettings& a_settings, const RequestDocument& a_document, const ResponseSink& a_sink,
    const ReplyCallback<SinkPointer>& a_callback)
{
    return GetContext_12fc5f0()->client->Submit_13485b0(MakeRequest<SinkDocumentRequest>(a_settings, a_document, a_sink, a_callback));
}
