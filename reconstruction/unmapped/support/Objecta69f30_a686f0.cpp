// Source exposure: mixed (the pinned image listing; the executable's run-time type information; CrashLogger PDB names; through the included headers: community headers, sibling game-code names and bodies, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: LicenseRef-Author-Permission
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xa686f0 Objecta69f30::Functiona686f0
// CI hash: 0xa686f0 ?Functiona686f0@Objecta69f30@@QEAAXXZ
// Adapted bodies: none
#include "Objecta69f30_a686f0.h"

// Looks up the identifier of every record of the second list again by its first text. When the store then reports more
// than one, presumably of identifiers, a request with a callback is made for them; otherwise two other steps run at once.
void Objecta69f30::Functiona686f0()
{
    Function604cb0();
    for (std::uint32_t i = 0; i < others.size(); ++i) {
        ContentRecord_a75d30* const   record = others[i];
        const BSPlatform::BSContentId id = Function6041b0(record->unk00.c_str());
        record->SetId(id);
    }
    if (store) {
        ContentIds_a686f0 ids;
        // NOTE: original asks only when the result is above one; one is treated like none
        if (store->Functiona6d490(ids) > 1) {
            g_platform31e0138->Function12561d0(ids, Lambda03d3a8b1(this, ids));
        } else {
            Functiona6b590();
            Functiona6b9c0();
        }
    }
    Function607f40(g_installedContentSingleton);
}
