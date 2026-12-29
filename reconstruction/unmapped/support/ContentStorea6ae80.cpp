// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xa6ae80 ContentStorea6ae80::Send
// CI hash: 0xa6ae80 ?Send@ContentStorea6ae80@@QEAAXAEBURequesta6ae80@@@Z
// Adapted bodies: none
#include "ContentStorea6ae80.h"

// Sends the content of a request; content that is not set is filled in from the name first and from the table after that.
void ContentStorea6ae80::Send(const Requesta6ae80& a_request)
{
    Contenta6ae80 content(a_request.content);
    if (!IsContentSeta6ae80(content))
    {
        content = FallbackContenta6ae80(a_request.name);
    }

    IdTexta6ae80 idText(1);
    Entrya6ae80  entry;
    if (backend->Lookup(a_request.name, entry))
    {
        idText = entry.idText;
        if (!IsContentSeta6ae80(content))
        {
            content = entry.content;
        }
    }

    Senda6ae80(a_request.name, a_request.unk08, content, idText, &unk28, false, false);
}
