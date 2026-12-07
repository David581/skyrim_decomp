// Source exposure: mixed (the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xd091b0 GASStringManager::AllocTextBufferd091b0
// Adapted bodies: none
#include "GASStringManager_d091b0.h"

#include <cstring>

char* GASStringManager::AllocTextBufferd091b0(const char* source, std::size_t length)
{
    char* buffer;
    if (length < sizeof(TextBufferNoded091b0)) {
        buffer = PopTextBuffer();
    } else {
        buffer = static_cast<char*>(heap18->AllocWithFlags(length + 1, 0));
    }
    if (buffer) {
        std::memcpy(buffer, source, length);
        buffer[length] = 0;
    }
    return buffer;
}
