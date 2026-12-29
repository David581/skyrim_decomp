// Source exposure: mixed (community headers and CrashLogger PDB names through GHashSetBase.h and HeapString.h; the pinned image listing).
// Code origin: explicit instantiation of the adapted templates in GHashSetBase.h with the types of the header, whose entry follows the community header named there; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdf9920 GHashSetBase::Add, HashTypes_df9920::Table
// CI hash: 0xdf9920 ??$Add@PEAVNamedFont_df9920@@@?$GHashSetBase@UFontPtr@HashTypes_df9920@@UFontHash@2@U?$AutoHashAllocator@$01@@VFontEntry@2@@@QEAAXPEAXAEBQEAVNamedFont_df9920@@@Z
// Adapted bodies: the members of GHashSetBase and its entries from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT); GHashSetBase.h names the files and lines. The constructor of FontEntry from a key as named in the header.
#include "HashTypes_df9920.h"

// Adds a font. Nothing looks for an equal one first.
template void HashTypes_df9920::Table::BaseType::Add(void*, NamedFont_df9920* const&);
