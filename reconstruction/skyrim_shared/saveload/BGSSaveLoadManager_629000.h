// Source exposure: mixed (the pinned image listing; the executable's run-time type information; through the included headers, community declarations, 2013 map names, CrashLogger PDB names and the sibling sources named there).
// Code origin: original reconstruction from the pinned image listing; the array and the pooled string come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSSaveLoadManager_629000: EXE_RTTI GUESS(low); a view of BGSSaveLoadManager. guess: the owner, from its only caller, 0x627de0, which hands on its own object
// Functiona68c40, Functiona68cc0: GUESS(low); the names of the merged units unmapped/support/Obja68c40.h and ContentManagera67f20.h
// Objecta69f30, g_object21a36f8: GUESS(low) STANDIN; the names of the merged Objecta69f30_a67fa0.h
// BSTArray, BSFixedString, Function159a3c0: from the included headers, labelled there; PluginName, PluginNameArray, SortedPlugins, SortPlugins, title, fileName, known, content, unknown, a_fileName, a_fileNames, a_sorted, index: GUESS(low)
#pragma once

#include <cstdint>
#include <new>

#include "bscore/BSFixedString.h"
#include "bscore/BSTArray_ce0a20.h"

// The object that knows the installed content.
class Objecta69f30
{
public:
    const char* Functiona68c40(const char* a_fileName);  // callee at 0xa68c40; the title of the content, or null
    bool        Functiona68cc0(const char* a_fileName);  // callee at 0xa68cc0
};

extern Objecta69f30* g_object21a36f8;  // external: 0x21a36f8

// A plugin and the name to show for it.
struct PluginName
{
    // Shows the file name until a title is known.
    explicit PluginName(const char* a_fileName) : title(a_fileName), fileName(a_fileName) {}

    BSFixedString title;     // 00
    BSFixedString fileName;  // 08
};
static_assert(sizeof(PluginName) == 0x10, "PluginName size");

// Pooled texts that are added from plain ones.
class PluginNameArray : public BSTArray<BSFixedString, BSTArrayHeapAllocator>
{
public:
    // Appends the pooled form of a text.
    void Add(const char* a_fileName)
    {
        const std::uint32_t index = AddUninitialized(Functor(this), QAllocSize(), sizeof(BSFixedString));
        if (index != kNoIndex) {
            new (&QItems()[index]) BSFixedString(a_fileName);
        }
    }
};

// Plugins, sorted by what is known about them.
struct SortedPlugins
{
    BSTArray<PluginName, BSTArrayHeapAllocator> known;    // 00
    BSTArray<PluginName, BSTArrayHeapAllocator> content;  // 18
    PluginNameArray                             unknown;  // 30
};
static_assert(sizeof(SortedPlugins) == 0x48, "SortedPlugins size");

class BGSSaveLoadManager_629000
{
public:
    void SortPlugins(const BSTArray<const char*, BSTArrayHeapAllocator>& a_fileNames, SortedPlugins& a_sorted);  // compared: 0x629000
};
