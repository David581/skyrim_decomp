// Source exposure: mixed (community headers; CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: adapted; explicit instantiations of the adapted templates of GHashSetBase.h with the types of the header, whose map type follows thirdparty/scaleform/HashTypes_e74a50.h; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe73df0 GHashSetBase::Add<GHashNode>, HashTypes_e73df0::Table
// CI hash: 0xe73df0 ??$Add@U?$GHashNode@VLocalHeapString@@UValue@HashTypes_e73df0@@UNoCaseHashFunctor@3@@@@?$GHashSetBase@U?$GHashNode@VLocalHeapString@@UValue@HashTypes_e73df0@@UNoCaseHashFunctor@3@@@UNodeHashF@1@U?$AutoHashAllocator@$01@@V?$GHashsetCachedEntry@U?$GHashNode@VLocalHeapString@@UValue@HashTypes_e73df0@@UNoCaseHashFunctor@3@@@UNodeHashF@1@@@@@QEAAXPEAXAEBU?$GHashNode@VLocalHeapString@@UValue@HashTypes_e73df0@@UNoCaseHashFunctor@3@@@_K@Z
// 0xe748f0 GHash::Set, HashTypes_e73df0::Table
// CI hash: 0xe748f0 ?Set@?$GHash@VLocalHeapString@@UValue@HashTypes_e73df0@@UNoCaseHashFunctor@3@U?$AutoHashAllocator@$01@@U?$GHashNode@VLocalHeapString@@UValue@HashTypes_e73df0@@UNoCaseHashFunctor@3@@@V?$GHashsetCachedEntry@U?$GHashNode@VLocalHeapString@@UValue@HashTypes_e73df0@@UNoCaseHashFunctor@3@@@UNodeHashF@1@@@@@QEAAXAEBVLocalHeapString@@AEBUValue@HashTypes_e73df0@@@Z
// Adapted bodies: the members of GHashSetBase, its entries, GHashNode and GHash from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT); GHashSetBase.h names the files and lines. NoCaseHashFunctor::operator(), operator== and Value::operator= as named in the header.
#include "HashTypes_e73df0.h"

// The insert of a node that is already built, which the map uses when it grows.
template void HashTypes_e73df0::Table::Container::BaseType::Add(
    void*, const HashTypes_e73df0::Table::Container::ValueType&, UPInt);

// Replaces the value of a key, or adds the key with it.
template void HashTypes_e73df0::Table::Set(const LocalHeapString&, const HashTypes_e73df0::Value&);
