// Source exposure: mixed (the image's run-time type information; community declarations; the pinned image listing; and, through bscore/BSTArray_ce0a20.h: sibling game-code names and bodies, 2013 map names, CrashLogger PDB names).
// Code origin: written from the pinned image listing; the append without repeats is BSTArray::AddUnique of bscore/BSTArray_ce0a20.h, which names its sources
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none in this unit; BSTArray::Find and BSTArray::AddUnique, from bscore/BSTArray_ce0a20.h, are used through the include
// AliasAddPackagesToListFunc, TESObjectREFRDef::IAliasFunctor: EXE_RTTI; the first is in an unnamed namespace in the image and is declared here without it, as the merged AddPackagesToListFunc_6c3d70.h does
// BGSBaseAlias, TESPackage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; the first is declared again because none of the merged ones declares the lookup of the packages
// BSContainer::ForEachResult, kStop, kContinue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IAliasFunctor::Visit: GUESS(low); the name that the merged ExtraAliasInstanceArray_187920.h gives this slot of the functor it calls
// BGSBaseAlias::Function6c0a60, PackageArray, ScrapPackageArray, a_alias, AliasAddPackagesToListFunc::packages, AliasAddPackagesToListFunc::currentPackage, AliasAddPackagesToListFunc::found: GUESS(low); the merged Owner6c0a60.h has the same callee under a placeholder class and with an untyped result
// HoldsPackage, ForEachPackage, F, a_packages, a_package, a_function, item, last, aliasPackages, added, list, result: GUESS(low)
// BSTArray, BSTArrayHeapAllocator, BSScrapArrayAllocator: from bscore/BSTArray_ce0a20.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_ce0a20.h"

namespace BSContainer
{
    enum class ForEachResult
    {
        kStop = 0,
        kContinue = 1
    };
}

class TESPackage;

using PackageArray = BSTArray<TESPackage*, BSTArrayHeapAllocator>;
using ScrapPackageArray = BSTArray<TESPackage*, BSScrapArrayAllocator>;

// Whether the array has this package.
inline bool HoldsPackage(const PackageArray& a_packages, TESPackage* a_package)
{
    return a_packages.Find(a_package) != PackageArray::kNoIndex;
}

// Calls the function with each package of the array.
template <class F>
inline void ForEachPackage(const PackageArray& a_packages, F a_function)
{
    for (PackageArray::ConstIterator item = a_packages.Begin(), last = a_packages.End(); item != last; ++item) {
        a_function(*item);
    }
}

// An alias of a quest. Only the lookup of its packages is declared.
class BGSBaseAlias
{
public:
    // Looks up the packages kept for this alias; null when there are none.
    const PackageArray* Function6c0a60() const;  // callee at 0x6c0a60
};

namespace TESObjectREFRDef
{
    // Called for each alias that a reference fills.
    class IAliasFunctor
    {
    public:
        virtual ~IAliasFunctor();                                                    // 00; body at 0x384aa0, declared only
        virtual BSContainer::ForEachResult Visit(const BGSBaseAlias* a_alias) = 0;  // 01
    };
}

// Looks for the alias whose packages hold the current package and lists all packages of that alias.
class AliasAddPackagesToListFunc : public TESObjectREFRDef::IAliasFunctor
{
public:
    BSContainer::ForEachResult Visit(const BGSBaseAlias* a_alias) override;  // 01; compared: 0x6bb650

    ScrapPackageArray* packages;        // 08
    TESPackage*        currentPackage;  // 10
    bool               found;           // 18
};
static_assert(offsetof(AliasAddPackagesToListFunc, packages) == 0x08, "AliasAddPackagesToListFunc::packages offset");
static_assert(offsetof(AliasAddPackagesToListFunc, found) == 0x18, "AliasAddPackagesToListFunc::found offset");
static_assert(sizeof(AliasAddPackagesToListFunc) == 0x20, "AliasAddPackagesToListFunc size");
