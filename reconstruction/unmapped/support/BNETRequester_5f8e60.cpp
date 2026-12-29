// Source exposure: mixed (Fallout 4 sibling source, cited for a resemblance only; the pinned image listing; the image's RTTI; CrashLogger PDB names; CommonLibSSE-NG declarations).
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5f8e60 BNETRequester::QueueStringList
// CI hash: 0x5f8e60 ?QueueStringList@BNETRequester@@QEAAXIAEBURequest@1@AEBV?$BSTArray_5f8e60@VBSStringT_5f8e60@@@@@Z
// Adapted bodies: none
#include "BNETRequester_5f8e60.h"

// Builds the response to a request for a list of texts and puts it in the queue of waiting responses.
void BNETRequester::QueueStringList(std::uint32_t a_result, const Request& a_request, const BSTArray_5f8e60<BSStringT_5f8e60>& a_items)
{
    auto response = std::make_shared<StringListRequestResponse>(a_request.unk00, a_request.name.c_str(), a_result, a_items);
    response->details = a_request.details;
    responses.Push(response);
}
