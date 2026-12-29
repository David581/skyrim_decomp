// Source exposure: mixed (the pinned image listing; through the included headers, community headers, sibling names, type information and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the array and the string come from the included headers.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x59bc40 Function59bc40
// CI hash: 0x59bc40 ?Function59bc40@@YAXPEAX@Z
// Adapted bodies: none.
#include "FreeFunction_59bc40.h"

namespace
{
constexpr std::uint32_t kRequestKind = 301;

// Takes one request out of the array and keeps the order of the others.
inline void RemoveRequest(ContentRequestArray_59bc40& a_requests, std::uint32_t a_index)
{
    if (a_requests.QSize() == 1) {
        a_requests.Clear();
    } else {
        a_requests.DestructItems(a_index, 1);
        a_requests.MoveItems(a_requests.QItems(), a_index, a_index + 1, a_requests.QSize() - a_index - 1, sizeof(ContentRequest_59bc40));
        --a_requests.iSize;
    }
}
}

// Sends the waiting requests whose content is there by now and moves them to the list of sent requests.
void Function59bc40(void*)
{
    for (std::uint32_t i = 0; i < g_waitingRequests3211008.QSize(); ++i) {
        const ContentRequest_59bc40& request = g_waitingRequests3211008[i];
        const std::shared_ptr<Content_59bc40> content = FindContent_5889f0(request.name.c_str());
        if (content) {
            RequestContent_5f63a0(g_requests32049c0, kRequestKind, request.name.c_str(), request.unk14, request.unk18, content);
            g_sentRequests3210ff0.AddUnchecked(ContentRequest_59bc40(request.name.c_str(), request.unk10, request.unk14, request.unk18));
            RemoveRequest(g_waitingRequests3211008, i);
            --i;
        }
    }
}
