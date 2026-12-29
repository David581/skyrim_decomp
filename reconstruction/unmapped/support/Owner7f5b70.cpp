// Source exposure: mixed (pinned image listing, CrashLogger names, merged project references and the earlier unpublished Owner7f5b70 draft).
// Sibling exposure was indirect through merged project references only. See the StartAnimations attribution in Owner7f5b70.h.
// Code origin: rewritten against FreeFunction_7f61f0.h and the listing after adapting that draft.
// The draft supplied the Owner7f5b70::Update name, the 0.033f interval, the recipe and the link to FreeFunction_7f61f0.
// SPDX-License-Identifier: CC0-1.0
// 0x7f5b70 Owner7f5b70::Update
// CI hash: 0x7f5b70 ?Update@Owner7f5b70@@QEAAXPEAX@Z
// Recipe: reconstruction/recipes/o2-fpfast-noeh.json
// Adapted bodies: RefreshAttachment in the header follows Function7f61f0 from unmapped/support/FreeFunction_7f61f0.cpp (CC0-1.0).
#include "Owner7f5b70.h"

// Start the animation and update the node at two successive sample times.
void Owner7f5b70::Update(void* argument)
{
    if (!input) {
        return;
    }
    PrepareNode(input);
    Configure(argument);
    RefreshAttachment();
    StartAnimations(input);

    NiUpdateData state{ animationTime - 0.033f, 1 };
    UpdateNode(input, state);
    state.time = animationTime;
    UpdateNode(input, state);
}
