// Source exposure: mixed (pinned image listing, Win32 and C runtime imports, and community and symbol declarations through merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1cbd60 FileList1cbd60::Add
// CI hash: 0x1cbd60 ?Add@FileList1cbd60@@QEAAXPEBD@Z
// Adapted bodies: none.
#include "FileList1cbd60_1cbd60.h"

// Remember a different file name and its size. A failed lookup records zero.
void FileList1cbd60::Add(const char* path)
{
    if (_stricmp(name, path)) {
        MemoryContextScope context(100);
        const auto length = std::strlen(path) + 1;
        auto* copy = static_cast<char*>(MemoryManager::Instance().Allocate(length, 0, false));
        // NOTE: the original passes the destination to the checked copy before testing it.
        strcpy_s(copy, length, path);
        if (copy) {
            names.Append(copy);
        }

        char file[260];
        Format1cbd60(file, sizeof(file), g_pathFormat1cbd60, path);
        FileData1cbd60 data;
        auto* value = FindFirstFileA(file, &data);
        if (value != reinterpret_cast<void*>(-1)) {
            FindClose(value);
        } else {
            std::memset(&data, 0, sizeof(data));
        }
        auto* size = static_cast<Size1cbd60*>(MemoryManager::Instance().Allocate(sizeof(Size1cbd60), 0, false));
        size->low = data.low;
        size->high = data.high;
        sizes.Append(size);
        ++count;
    }
}
