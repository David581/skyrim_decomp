// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through Request1379810.h).
// Code origin: adapted from the merged unmapped/support/Request13799f0 (this project, CC0-1.0), whose types are used here; checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: ReadReply, from Request13799f0::ReadReply (unmapped/support/Request13799f0.cpp, this project, CC0-1.0)
// 0x1379bd0 BufferDataRequest_1379bd0::ReadReply
// CI hash: 0x1379bd0 ?ReadReply@BufferDataRequest_1379bd0@@UEAA?AUOwnedResponse13796b0@@PEAVReply1379bd0@@@Z
#include "BufferDataRequest_1379bd0.h"

// Notes the status of the reply with its text and the text for its two codes, and copies the bytes of the reply into the response. If the reply reports an
// error, the result is a failure; otherwise the response is given away.
OwnedResponse13796b0 BufferDataRequest_1379bd0::ReadReply(Reply1379bd0* a_reply)
{
    const std::uint32_t code10 = a_reply->unk10;
    const std::uint32_t code0C = a_reply->unk0C;
    const char* const   description = GetErrorText(code0C, code10);
    StatusEntry13796b0  entry(a_reply->GetText_13e07b0().Format(), code0C, code10);
    SetText1328a50(&entry.msg2, description);
    response->statuses.AddStatus(entry);
    const std::uint64_t error = MapError13796b0(a_reply->unk0C, a_reply->unk10, a_reply->bodyLength);
    response->SetContent(Elements12ee7d0(a_reply->body, a_reply->body + a_reply->bodyLength));
    if (a_reply->Function13e0e90()) {
        return BuildFailureResult(error);
    }
    response->errorCode = error;
    Response1379bd0* const taken = response;
    response = nullptr;
    // The merged owner type names the response of its first unit; it only keeps the pointer.
    return OwnedResponse13796b0(reinterpret_cast<Response13796b0*>(taken), &ReleaseResponse13796b0);
}
