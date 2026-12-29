// Source exposure: mixed (the pinned image listing; names and declarations as in the header).
// Code origin: original, from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1bfa80 TESDataHandler::BuildLoadOrder
// CI hash: 0x1bfa80 ?BuildLoadOrder@TESDataHandler@@QEAA_N_N@Z
#include "TESDataHandler_1bfa80.h"

// Puts the list of plugin files in the order in which they are loaded: files with a fixed place, masters, the rest. Unless a_keepChecked is
// set, it marks the files with a fixed place and those that the user's list has as active. Returns whether a file of that list was marked.
// NOTE: original reaches the list of files through the game's data handler, although that is this object: the game has only one.
bool TESDataHandler::BuildLoadOrder(bool a_keepChecked)
{
    bool anyActive = false;

    BSTArray<BSFixedString> names(32);
    ReadPluginsTxt(names, false);
    BSTArray<BSFixedString> activeNames(32);
    if (!a_keepChecked) {
        ReadPluginsTxt(activeNames, true);
    }

    // The files of the user's list that are there with all their masters.
    BSScrapArray<TESFile*> found(32);
    for (BSTArrayIterator<BSFixedString> it = names.begin(), last = names.end(); it != last; ++it) {
        TESFile* const file = g_dataHandler219ded8->FindFile((*it).c_str());
        if (file && file->CheckMastersPresent()) {
            found.AddAsRun(file);
            if (!a_keepChecked && activeNames.GetItemIndex(*it) != BSTArrayBase::kNotFound) {
                file->SetChecked(true);
                anyActive = true;
            }
        }
    }

    // First the files with a fixed place, then the masters, then the rest.
    BSScrapArray<TESFile*> order(32);
    for (std::uint32_t i = 0; i < kFixedNameCount; ++i) {
        const char* const name = reinterpret_cast<const char*>(Function159a1d0(i));  // the merged unit gives the text's address as a number
        if (name && *name) {
            TESFile* const file = FindFile(name);
            if (file) {
                if (!a_keepChecked) {
                    file->SetChecked(true);
                }
                order.AddAsRun(file);
            }
        }
    }
    for (std::uint32_t i = 0; i < StaticDataReaders::ReadStatic159a090(); ++i) {
        const char* const name = static_cast<const char*>(Function159a1b0(i));
        if (name && *name) {
            TESFile* const file = FindFile(name);
            if (file) {
                if (!a_keepChecked) {
                    file->SetChecked(true);
                }
                order.AddAsRun(file);
            }
        }
    }
    for (BSTArrayIterator<TESFile*> it = found.begin(), last = found.end(); it != last; ++it) {
        AddMaster(order, *it);
    }
    for (const BSSimpleList<TESFile*>* node = &g_dataHandler219ded8->files; node && node->m_item; node = node->m_pkNext) {
        AddMaster(order, node->m_item);
    }
    for (BSTArrayIterator<TESFile*> it = found.begin(), last = found.end(); it != last; ++it) {
        AddPlugin(order, *it);
    }

    unkDC0.Clear(true);
    for (std::uint32_t i = 0; i < found.QSize(); ++i) {
        unkDC0.AddAsRun(found[i]);
    }
    for (const BSSimpleList<TESFile*>* node = &g_dataHandler219ded8->files; node && node->m_item; node = node->m_pkNext) {
        AddPlugin(order, node->m_item);
    }

    // The list takes over the new order. AddHead puts each file in front, so the last one goes first.
    BSSimpleList<TESFile*>& all = g_dataHandler219ded8->files;
    all.RemoveAll();
    for (std::int32_t i = order.QSize() - 1; i >= 0; --i) {
        all.AddHead(order[i]);
    }

    g_dataHandler219ded8->SortESMsByMasters();
    BSSimpleList<TESFile*>& sorted = g_dataHandler219ded8->files;
    for (BSSimpleList<TESFile*>* node = &sorted; node && !node->IsEmpty(); node = node->m_pkNext) {
        node->m_item->ResolveMasters(&sorted, false);
    }
    return anyActive;
}
