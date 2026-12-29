// Source exposure: mixed (the image's run-time type information; community declarations; the pinned image listing; and, through bscore/BSTArray_ce0a20.h: sibling game-code names and bodies, 2013 map names, CrashLogger PDB names).
// Code origin: written from the pinned image listing; the append without repeats is BSTArray::AddUnique of bscore/BSTArray_ce0a20.h, which names its sources
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6bb650 AliasAddPackagesToListFunc::Visit
// CI hash: 0x6bb650 ?Visit@AliasAddPackagesToListFunc@@UEAA?AW4ForEachResult@BSContainer@@PEBVBGSBaseAlias@@@Z
// Adapted bodies: none in this unit; BSTArray::Find and BSTArray::AddUnique, from bscore/BSTArray_ce0a20.h, are used through the include
#include "AliasAddPackagesToListFunc_6bb650.h"

// Goes on to the next alias unless this one's packages hold the current package. Otherwise adds each of its packages that is not
// listed yet to the list, and stops.
BSContainer::ForEachResult AliasAddPackagesToListFunc::Visit(const BGSBaseAlias* a_alias)
{
    BSContainer::ForEachResult result = BSContainer::ForEachResult::kContinue;
    const PackageArray* const  aliasPackages = a_alias->Function6c0a60();
    if (aliasPackages && HoldsPackage(*aliasPackages, currentPackage)) {
        found = true;
        ScrapPackageArray* const  list = packages;
        const PackageArray* const added = a_alias->Function6c0a60();
        ForEachPackage(*added, [list](TESPackage* a_package) {
            if (a_package) {
                list->AddUnique(a_package);
            }
        });
        result = BSContainer::ForEachResult::kStop;
    }
    return result;
}
