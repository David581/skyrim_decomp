// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing). Also the declarations of unmapped/support/FreeFunction_4a6710.h, labelled there.
// Code origin: original reconstruction from the pinned image listing.
// 0x39b790 Function39b790
// CI hash: 0x39b790 ?Function39b790@@YAXPEAUContext39b790@@PEAXE@Z
// Adapted bodies: none.
#include "FreeFunction_39b790.h"

// Dispatch a request with what was found for the source form, only in mode one.
void Function39b790(Context39b790* context, void* argument, unsigned char flag)
{
    if (context->mode == 1) {
        Result_4a6710 result;
        Function4a6710(&result, context->source);
        Request39b790 request{argument, context->source, &result, flag};
        dispatch39b790(context, &request);
    }
}
