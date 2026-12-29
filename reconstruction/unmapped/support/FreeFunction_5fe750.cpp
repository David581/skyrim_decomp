// Source exposure: mixed (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing; the parts of the standard library come from the compiler's headers.
// SPDX-License-Identifier: CC0-1.0
// 0x5fe750 Function5fe750
// CI hash: 0x5fe750 ?Function5fe750@@YA_KPEBUContent5fe750@@V?$function@$$A6AXW4BNetResult@BSPlatform@@_K@Z@std@@@Z
// Adapted bodies: none
#include "FreeFunction_5fe750.h"

// The buffer lives as long as the stream; when no stream was started it is given back here.
std::uint64_t Function5fe750(const Content5fe750* a_content, DoneCallback5fe750 a_callback)
{
    const std::size_t                   bufferSize = g_platform31e0138->Function1257e50();
    const std::shared_ptr<std::uint8_t> buffer(new std::uint8_t[bufferSize], [](std::uint8_t* a_block) { delete[] a_block; });

    const std::uint64_t requestId = g_platform31e0138->Function1257c70(a_content, buffer.get(), bufferSize, &OnStreamData5fef20);
    if (requestId != kNoRequest) {
        TextTarget_125ac30 target;
        g_platform31e0138->Function1257a20(a_content, &target);
        StartStream5fec90(requestId, buffer, a_callback, target);
    }
    return requestId;
}
