// Source exposure: mixed (community declarations, sibling-build symbol names and pinned image analysis).
// Code origin: original reconstruction from the pinned image; declarations as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2397c0 InventoryChanges::GetWornApparelCountWithKeyword
// InventoryChanges::GetWornApparelCountWithKeyword: SYMBOLS(tesv-2013-map)
// CountObjectsWithKeywordFunctor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); class name from its vtable declaration
// CountObjectsWithKeywordFunctor::CountObjectsWithKeywordFunctor, CountObjectsWithKeywordFunctor::~CountObjectsWithKeywordFunctor, CountObjectsWithKeywordFunctor::keyword, CountObjectsWithKeywordFunctor::count, CountObjectsWithKeywordFunctor::formType: GUESS(low); observed local visitor fields and overrides
// InventoryChanges, InventoryChanges::IItemChangeVisitor, InventoryChanges::VisitWornItems: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IItemChangeVisitor::~IItemChangeVisitor, IItemChangeVisitor::Visit, IItemChangeVisitor::ShouldVisit, IItemChangeVisitor::Unk_03: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InventoryEntryData, TESBoundObject, BGSKeyword, TESObjectARMO: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CountObjectsWithKeywordFunctor::Visit: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// InventoryChanges::GetItemCountWithKeyword, InventoryChanges::VisitItems: SYMBOLS(tesv-2013-map)
// InventoryChanges::entryList, FormType, FormType::None, FormType::Armor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSimpleList, BSSimpleList::item, BSSimpleList::next: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the list head node only
#pragma once
#include <cstdint>

class InventoryEntryData;
class TESBoundObject;
class BGSKeyword;
class TESObjectARMO;

enum class FormType : std::uint8_t
{
    None = 0,
    Armor = 26
};

template <class T>
struct BSSimpleList
{
    T             item;  // 00
    BSSimpleList* next;  // 08
};

class InventoryChanges
{
public:
    class IItemChangeVisitor
    {
    public:
        virtual ~IItemChangeVisitor() {}
        virtual std::uint32_t Visit(InventoryEntryData*) = 0;
        virtual bool ShouldVisit(InventoryEntryData*, TESBoundObject*);
        virtual std::uint32_t Unk_03(InventoryEntryData*, void*, bool*);
    };
    std::uint32_t GetWornApparelCountWithKeyword(BGSKeyword* keyword);
    std::uint32_t GetItemCountWithKeyword(BGSKeyword* keyword) const;
    void VisitWornItems(IItemChangeVisitor&);

    // Calls the visitor on each entry of the list until an entry is null or Visit returns something other than 1.
    void VisitItems(IItemChangeVisitor& visitor) const
    {
        const BSSimpleList<InventoryEntryData*>* node = entryList;
        InventoryEntryData* entry;
        do {
            if (!node || !node->item) {
                return;
            }
            entry = node->item;
            node = node->next;
        } while (visitor.Visit(entry) == 1);
    }

    BSSimpleList<InventoryEntryData*>* entryList;  // 00
};

class CountObjectsWithKeywordFunctor : public InventoryChanges::IItemChangeVisitor
{
public:
    // Stores the keyword and form type and zeroes the count.
    CountObjectsWithKeywordFunctor(BGSKeyword* value, FormType type) :
        keyword(value), count(0), formType(static_cast<std::uint32_t>(type)) {}
    // Destroys the functor; nothing to release.
    ~CountObjectsWithKeywordFunctor() override {}
    std::uint32_t Visit(InventoryEntryData*) override;
    BGSKeyword* keyword;  // 08
    std::uint32_t count;  // 10
    std::uint32_t formType;  // 14
};
