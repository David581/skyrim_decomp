// Source exposure: mixed (the pinned image listing; the executable's run-time type information; through the included headers, community declarations, 2013 map names, CrashLogger PDB names and the sibling sources named there).
// Code origin: original reconstruction from the pinned image listing; the array and the pooled string come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x629000 BGSSaveLoadManager_629000::SortPlugins
// CI hash: 0x629000 ?SortPlugins@BGSSaveLoadManager_629000@@QEAAXAEBV?$BSTArray@PEBDVBSTArrayHeapAllocator@@@@AEAUSortedPlugins@@@Z
// Adapted bodies: none here; the members of BSTArray are in the included header, which names their sources
#include "BGSSaveLoadManager_629000.h"

#include "unmapped/support/FreeFunction_159a3c0.h"

// Sorts plugins into those with a known title, those that the content manager reports and those nothing is known about.
void BGSSaveLoadManager_629000::SortPlugins(const BSTArray<const char*, BSTArrayHeapAllocator>& a_fileNames, SortedPlugins& a_sorted)
{
    for (std::uint32_t i = 0; i < a_fileNames.QSize(); ++i) {
        const char* const fileName = a_fileNames.QItems()[i];
        PluginName plugin(fileName);
        if (const char* const official = Function159a3c0(fileName)) {
            plugin.title = BSFixedString(official);
            a_sorted.known.Add(plugin);
        } else {
            const char* const title = g_object21a36f8->Functiona68c40(fileName);
            if (title) {
                plugin.title = BSFixedString(title);
            }
            if (g_object21a36f8->Functiona68cc0(fileName)) {
                a_sorted.content.Add(plugin);
            } else if (title) {
                a_sorted.known.Add(plugin);
            } else {
                a_sorted.unknown.Add(fileName);
            }
        }
    }
}
