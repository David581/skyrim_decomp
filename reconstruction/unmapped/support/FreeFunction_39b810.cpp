// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing). Also the declarations of unmapped/support/FreeFunction_4a6710.h, labelled there.
// Code origin: original reconstruction from the pinned image listing.
// 0x39b810 Function39b810
// CI hash: 0x39b810 ?Function39b810@@YAXPEAUContext_39b810@@PEAX_N@Z
// Adapted bodies: none.
#include "FreeFunction_39b810.h"

// Prepare and dispatch a request only while the context is active.
void Function39b810(Context_39b810* context, void* target, bool enabled)
{
    if (context->state == 1) {
        Result_4a6710 result;
        Function4a6710(&result, context->source);
        Request_39b810 request{target, context->source, &result, enabled};
        Dispatch_39b810(context, &request);
    }
}
