// Source exposure: binary-analysis (the pinned image listing; log function declarations through the included headers, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x14766d0 Request_14766d0::Function14766d0
#include "FreeFunction_14766d0.h"

// guess: a logging macro; the pinned image repeats this sequence at each use.
// Writes one level-0 line with the request's number to the console and to the log sink, unless the channel filters it out.
#define REQUEST_LOG_14766D0(a_format)                                                                \
    do {                                                                                             \
        if (!Function128c360(g_logChannel_20d5020, 0)) {                                             \
            if (Function128c380() &&                                                                 \
                static_cast<int>(Owner128c340::Function128c340(g_logChannel_20d5020)) <= 0) {        \
                Obj12f8170::Function12f8170(0, a_format, source.GetId());                            \
            }                                                                                        \
            if (Function128c1a0(0, g_logChannel_20d5020)) {                                          \
                Obj12f81e0::Function12f81e0(0, a_format, source.GetId());                            \
            }                                                                                        \
        }                                                                                            \
    } while (0)

// Marks the request, then returns what the lookup, the second search or Create yields; null when all three yield nothing.
void* Request_14766d0::Function14766d0()
{
    unk5c = true;
    void* result = Lookup_13d6cb0(unk40, unk58);
    if (result) {
        REQUEST_LOG_14766D0(g_retryFormat_1b1e8d8);
        return result;
    }

    void* data;
    result = Find_13d67d0(unk40, unk58, &data);
    if (result) {
        return result;
    }

    result = Create(data);
    if (result) {
        REQUEST_LOG_14766D0(g_retryFormat_1b1e908);
        return result;
    }

    REQUEST_LOG_14766D0(g_retryFormat_1b1e938);
    return nullptr;
}
