// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xa6aac0 Owner_a6aac0::Functiona6aac0
// CI hash: 0xa6aac0 ?Functiona6aac0@Owner_a6aac0@@QEAAXAEAVRequest_a6aac0@@_N11@Z
// Adapted bodies: none
#include "Owner_a6aac0.h"

// Looks the file of the request up in the table and files what is found, or an empty id, in one of the two lists.
void Owner_a6aac0::Functiona6aac0(Request_a6aac0& a_request, bool a_update, bool a_first, bool a_second)
{
    Record_a6aac0 record;
    if (table->Functiona6d1e0(a_request.GetFile(), record)) {
        const ContentId_a6aac0 id(record.id);
        const Number_a6aac0    number(record.number);
        a_request.SetId(id);
        if (IsUnk(id)) {
            Functiona762e0(a_request.GetFile(), a_request.GetUnk08(), id, number, &unk28, false, false);
        } else {
            Functiona762e0(a_request.GetFile(), a_request.GetUnk08(), id, number, &unk10, AskTable(a_request.GetFile()), a_first);
        }
    } else {
        const ContentId_a6aac0 id;
        const Number_a6aac0    number(0);
        Functiona762e0(a_request.GetFile(), a_request.GetUnk08(), id, number, &unk10, a_second, false);
    }
    if (a_update) {
        Functiona6a940();
    }
}
