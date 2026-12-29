// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; the executable's run-time type information and CrashLogger PDB names, only through the included headers).
// Code origin: written from the pinned image listing; the hand-over of the request follows the merged unit unmapped/support/FreeFunction_1322c70.
// Function12ef960, a_settings, a_document, a_sink, a_callback: GUESS(low)
// SinkDocumentRequest, PathSettings, RequestDocument, ResponseSink, SinkPointer, ReplyCallback: from DocumentRequest_1377f50.h, labelled there
// MakeRequest, GetContext_12fc5f0, Submit_13485b0, bnet::AsyncOperationProxy: from FreeFunction_1322c70.h and the headers it includes, labelled there
#pragma once

#include "DocumentRequest_1377f50.h"
#include "FreeFunction_1322c70.h"

// noinline: the pinned image calls this constructor at 0x1378260; DocumentRequest_1377f50.cpp compares it.
extern template SinkDocumentRequest::SinkDocumentRequest(const PathSettings&, const RequestDocument&, const ResponseSink&, const ReplyCallback<SinkPointer>&);

bnet::AsyncOperationProxy Function12ef960(const PathSettings& a_settings, const RequestDocument& a_document, const ResponseSink& a_sink,
    const ReplyCallback<SinkPointer>& a_callback);  // compared: 0x12ef960
