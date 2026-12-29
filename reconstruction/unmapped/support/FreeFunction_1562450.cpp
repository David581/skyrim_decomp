// Source exposure: mixed (the pinned image listing; through the included headers, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing over stream and memory views from merged headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1562450 Function1562450
// Adapted bodies: none.
#include "FreeFunction_1562450.h"

#include <cstdio>

// Reads the whole file of a name into a terminated block from the thread's scrap heap.
bool Function1562450(void*, const char* a_name, char*& a_data, std::uint32_t& a_size)
{
    const ContextScope_1562450 scope(0x1C);
    bool result = true;
    char path[0x104];
    sprintf_s(path, sizeof(path), g_format_1b4a108, a_name);
    {
        InputStream_1562450 stream(path, GetLocation_1562450());
        if (stream.traits.bValid) {
            const std::uint32_t size = stream.traits.spStream ? stream.traits.spStream->totalSize : 0;
            a_data = static_cast<char*>(
                GetThreadScrapHeap_1562450(&MemoryManager::Instance(), 0)->Allocate(size + 1, 8));
            stream.traits.Read(a_data, size);
            a_data[size] = 0;
            a_size = size;
        } else {
            // NOTE: original quirk: the message is written and then not used.
            char message[0x104];
            sprintf_s(message, sizeof(message), g_format_1b4a118, path);
            result = false;
        }
    }
    return result;
}
