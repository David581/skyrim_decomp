// Source exposure: mixed (type names in the pinned image, CrashLogger PDB names and community headers through the included headers; the pinned image listing and its exception data).
// Code origin: original reconstruction from the pinned image listing; the callback, the reply text and the owner are classes of the included merged headers. The constructor of the text follows the merged unmapped/support/InlineText_1390280.cpp.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-reconstruction.json
// 0x1397980 WebSocketOwner139aa40::RefuseDisconnected1397980
// CI hash: 0x1397980 ?RefuseDisconnected1397980@WebSocketOwner139aa40@@AEAAXPEAUUnk1397980@@PEAUCompletion1397980@@@Z
// refusal, a_unk, a_completion: GUESS(low)
// Adapted bodies: the constructor of RefusalText1397980, from InlineText<char, 0x200> in unmapped/support/InlineText_1390280.cpp (this project, CC0-1.0).
#include "WebSocketOwner139aa40_1397980.h"

// Queues a copy of the callback that carries the error of a lost connection and its text.
void WebSocketOwner139aa40::RefuseDisconnected1397980(Unk1397980* a_unk, Completion1397980* a_completion)
{
    auto refusal = a_completion->Clone();
    refusal->params.result = kDisconnectedError;
    refusal->params.info = Refusal1397980(Text_1b007d0);
    a_unk->Add(std::move(refusal));
}
