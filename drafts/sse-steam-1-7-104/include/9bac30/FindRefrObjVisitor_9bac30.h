// Source exposure: mixed (local observations, cited community declarations, names from the 2013 linker map).
// Code origin: original reconstruction with the labelled declarations below.
// Adapted bodies: none known. The origin check reports the NiPointer destructor as similar to the sibling bodies cited below (CC0-1.0); it was written from the pinned image listing. Default pointer initialization also has trivial community and sibling similarities.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimScript, FindRefrObjVisitor, Visit, QFoundObj, ItemChange: SYMBOLS(tesv-2013-map)
// InventoryChanges, IItemChangeVisitor, BSContainer, ForEachResult, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// foundObj, uniqueID: GUESS(low)
// NiPointer, NiPointer::get: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSHandleRefObject::DecRefCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) SYMBOLS(tesv-2013-map)
// reference, LookupReference, handle: GUESS(low)
// local and parameter names: GUESS(low)
#pragma once

#include "TESForm.h"

template <class T>
class NiPointer;

bool LookupReference(const std::uint32_t& handle, NiPointer<TESObjectREFR>& reference);

template <class T>
class NiPointer
{
public:
    NiPointer() : reference(nullptr) {}
    ~NiPointer()
    {
        if (reference) {
            reference->DecRefCount();
        }
    }

    T* get() const { return reference; }

private:
    T* reference;
};

namespace SkyrimScript
{
    class FindRefrObjVisitor : public InventoryChanges::IItemChangeVisitor
    {
    public:
        explicit FindRefrObjVisitor(std::uint16_t id) : foundObj(nullptr), uniqueID(id) {}
        BSContainer::ForEachResult Visit(ItemChange& entry) override;

        TESObjectREFR* QFoundObj() const { return foundObj; }

    private:
        TESObjectREFR* foundObj;
        std::uint16_t uniqueID;
    };
}
