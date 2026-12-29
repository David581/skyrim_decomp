// Source exposure: mixed (pinned image listing, Win32 and C runtime imports, and community and symbol declarations through merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from bscore/MemoryManager.h
// Instance: SYMBOLS(fo4-pdb); from bscore/MemoryManager.h
// MemoryContextScope: GUESS(low); from bscore/MemoryContextScope.h
// FileList1cbd60, Node1cbd60, Size1cbd60, FileData1cbd60: GUESS(low) STANDIN
// FindFirstFileA, FindClose, _stricmp, strcpy_s: GUESS(low); Win32 and C runtime imports
// Format1cbd60, g_pathFormat1cbd60, T, Add, Append, bytes, item, next, value, tail, name, names, sizes, count, high, low, context, path, data, file, length, size, copy, unk*: GUESS(low)
#pragma once

#include "../../bscore/MemoryManager.h"
#include "../../bscore/MemoryContextScope.h"
#include <cstring>

struct Size1cbd60
{
    unsigned low;
    unsigned high;
};

struct FileData1cbd60
{
    std::uint8_t unk00[0x1C];
    unsigned high;
    unsigned low;
    std::uint8_t unk24[0x11C];
};
static_assert(sizeof(FileData1cbd60) == 0x140, "file data size");

extern "C" __declspec(dllimport) void* __stdcall FindFirstFileA(const char*, FileData1cbd60*);  // import at 0x17c8298
extern "C" __declspec(dllimport) int __stdcall FindClose(void*);                                // import at 0x17c82b0
extern const char g_pathFormat1cbd60[];  // data at 0x17f74c0
int Format1cbd60(char*, std::size_t, const char*, ...);  // callee at 0x118990

template <class T>
struct Node1cbd60
{
    // Create a node with no successor.
    explicit Node1cbd60(T* value = nullptr) : item(value), next(nullptr) {}

    // Allocate list nodes from the engine heap.
    static void* operator new(std::size_t bytes)
    {
        return MemoryManager::Instance().Allocate(bytes, 0, false);
    }

    // Fill an empty tail or link a new node after the last item.
    void Append(T* value)
    {
        auto* tail = this;
        while (tail->next) {
            tail = tail->next;
        }
        if (tail->item) {
            tail->next = new Node1cbd60(value);
        } else {
            tail->item = value;
        }
    }

    T* item;
    Node1cbd60* next;
};

struct FileList1cbd60
{
    void Add(const char* path);

    std::uint8_t unk00[0x58];
    char name[260];
    std::uint8_t unk15C[0x2E4];
    Node1cbd60<char> names;
    Node1cbd60<Size1cbd60> sizes;
    unsigned count;
};
static_assert(offsetof(FileList1cbd60, count) == 0x460, "file count offset");
