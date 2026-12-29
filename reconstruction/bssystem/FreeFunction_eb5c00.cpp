// Source exposure: mixed (community, symbol-table and sibling declarations through the included merged headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xeb5c00 FindOwner_eb5c00
// CI hash: 0xeb5c00 ?FindOwner_eb5c00@@YAPEAVArchive@@PEBX@Z
// Adapted bodies: none
#include "FreeFunction_eb5c00.h"

#include <cstdint>

#include "gamebryo/nimain/NiPointer_2fbd10.h"
#include "unmapped/support/FreeFunction_ec4a40.h"

// Whether one of the archive's blocks of file entries holds the address. The merged function names the directory table in
// its own way: its count and entries are directoryCount and directories of the archive.
inline bool OwnsAddress_eb5c00(const Archive& a_archive, const void* a_address)
{
    const BSArchive& table = a_archive;
    return Functionec4a40(reinterpret_cast<const RangeTableec4a40*>(&table), reinterpret_cast<std::uintptr_t>(a_address));
}

// Finds the archive whose file entries hold the address, or null; tries the archive of the last answer first.
Archive* FindOwner_eb5c00(const void* a_address)
{
    Archive*                        found = nullptr;
    const NiPointer_2fbd10<Archive> last(g_lastArchive33017e8.get());
    if (last.get() && OwnsAddress_eb5c00(*last.get(), a_address)) {
        found = last.get();
    } else {
        if (!gArchiveArray->empty()) {
            NiPointer<Archive>*       it = gArchiveArray->begin();
            NiPointer<Archive>* const end = gArchiveArray->end();
            for (; it != end && !found; ++it) {
                if (*it && it->get() != last.get() && OwnsAddress_eb5c00(**it, a_address)) {
                    g_lastArchive33017e8 = *it;
                    found = it->get();
                }
            }
        }
    }
    return found;
}
