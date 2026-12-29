// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling-build symbol names; F4 sibling resemblance; the executable's RTTI; the pinned image listing).
// Code origin: written from the pinned image listing; declarations and inline array bodies follow the cited reconstruction units.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSTArrayConstIterator, BSTArrayIterator and BSTArray from reconstruction/skyrim/interface/BGSListForm_9a7b90.h (MIT), which adapts them from reconstruction/skyrim_shared/forms/BGSListForm_3202f0.h (MIT).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140120000_9_f4.cpp:87 resembles BSTArrayIterator::operator* (CC0-1.0, comparison only, nothing adapted in this revision).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140120000_9_f4.cpp:89 resembles BSTArrayIterator::operator++ (CC0-1.0, comparison only, nothing adapted in this revision).
// FavoritesMenu: EXE_RTTI STANDIN; declared again because the shared menu header has no nested collector or array iterators; bases and offsets follow reconstruction/skyrim/interface/FavoritesMenu.h
// FavoritesMenu::Function92d920: GUESS(low); the bool result follows the shared declaration and its accepted caller
// FavoritesMenu::Function92d7a0, FavoritesMenu::Function92d3d0: GUESS(low); the first follows the destructor units, and the second is named for its address
// FavoritesMenu::FavoriteCollector, FavoritesMenu::FavoriteCollector::Function92e3e0, FavoritesMenu::FavoriteCollector::Function92e670: GUESS(low); names and layout follow reconstruction/skyrim/interface/FavoritesMenu_92e3e0.h
// FavoritesMenu::FavoriteCollector::movieView, FavoritesMenu::FavoriteCollector::entryArray, FavoritesMenu::FavoriteCollector::scriptArray: GUESS(low)
// FavoritesMenu::root, FavoritesMenu::unk70, FavoritesMenu::pcControlsReady: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FavoritesMenu::entries, FavoritesMenu::unk71, FavoritesMenu::isVampireLord, FavoritesMenu::unk74: GUESS(low); names and offsets follow the shared menu header
// TESForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); reduced to the layout in reconstruction/skyrim/interface/FavoritesMenu_92e3e0.h
// TESForm::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::~TESForm, TESForm::unk08, TESForm::unk1B: GUESS(low)
// BGSListForm, BGSListForm::forms: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; layout follows reconstruction/skyrim/interface/BGSListForm_9a7b90.h
// MagicFavorites, MagicFavorites::spells, MagicFavorites::hotkeys: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; layout follows reconstruction/skyrim_shared/magic/MagicFavorites_951260.h
// MagicFavorites::unk08: GUESS(low); unknown storage before the arrays
// BSTArray, BSTArrayBase, BSTArrayBase::QSize, BSTArrayHeapAllocator, BSTArrayHeapAllocator::QBuffer, BSTArrayConstIterator, BSTArrayIterator, BSTArray::Begin, BSTArray::End: SYMBOLS(tesv-2013-map)
// BSTArray, BSTArrayBase, BSTArrayHeapAllocator, BSTArrayConstIterator, BSTArrayIterator: STANDIN GUESS(low); fields and shapes adapted from reconstruction/skyrim/interface/BGSListForm_9a7b90.h (MIT)
// BSContainer::ForEachResult, BSContainer::ForEachResult::kStop, BSContainer::ForEachResult::kContinue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxValue, GFxMovieView, IMenu, MenuEventHandler: from the included shared headers, labelled there
// GFxValue::ObjectInterface::ObjectRelease, GFxValue::ObjectInterface::GetMember, GFxValue::ObjectInterface::Invoke: CRASHLOGGER_PDB(59818@2026.10.24); declarations come from the included FxResponseArgs.h
// GetDefaultObject: GUESS(low); the free-function form follows reconstruction/skyrim/interface/FavoritesMenu_92c660.h; class-qualified alternatives are not applied without binding evidence
// g_instance3223e50, g_memberName1975238, g_memberName196f628, g_methodName1975260, g_methodName1975270, g_methodName1975278, kDefaultObject15B: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "FxResponseArgs.h"
#include "UIMessage.h"
#include "bscore/ForEachResult.h"

class TESForm;

template <class T, class Allocator>
class BSTArray;

template <class T>
class BSTArrayConstIterator
{
public:
    // Copies the position.
    BSTArrayConstIterator(const BSTArrayConstIterator& other) : ptr(other.ptr) {}
    // Owns no element.
    ~BSTArrayConstIterator() {}

    // Compares two positions.
    bool operator!=(BSTArrayConstIterator other) const { return ptr != other.ptr; }

protected:
    // Starts at an element.
    explicit BSTArrayConstIterator(const T* item) : ptr(const_cast<T*>(item)) {}

    T* ptr;

    template <class, class>
    friend class BSTArray;
};

template <class T>
class BSTArrayIterator : public BSTArrayConstIterator<T>
{
public:
    // Copies the position.
    BSTArrayIterator(const BSTArrayIterator& other) : BSTArrayConstIterator<T>(other) {}
    // Owns no element.
    ~BSTArrayIterator() {}

    // Reads the element at the position.
    T& operator*() const { return *this->ptr; }

    // Advances to the next element.
    BSTArrayIterator& operator++()
    {
        ++this->ptr;
        return *this;
    }

protected:
    // Starts at an element.
    explicit BSTArrayIterator(T* item) : BSTArrayConstIterator<T>(item) {}

    template <class, class>
    friend class BSTArray;
};

class BSTArrayBase
{
public:
    // Returns the element count.
    std::uint32_t QSize() const { return size; }

protected:
    std::uint32_t size;
};

class BSTArrayHeapAllocator
{
public:
    // Returns the storage address.
    void* QBuffer() { return data; }

private:
    void*         data;
    std::uint32_t allocSize;
};

template <class T, class Allocator>
class BSTArray : public Allocator, public BSTArrayBase
{
public:
    using Iterator = BSTArrayIterator<T>;

    // Returns the first element, or null when the array is empty.
    Iterator Begin()
    {
        if (QSize() == 0) {
            return Iterator(nullptr);
        }
        return Iterator(static_cast<T*>(Allocator::QBuffer()));
    }

    // Returns the position after the last element, or null when the array is empty.
    Iterator End()
    {
        return Iterator(QSize() == 0 ? nullptr : static_cast<T*>(Allocator::QBuffer()) + QSize());
    }
};
static_assert(sizeof(BSTArray<void*, BSTArrayHeapAllocator>) == 0x18, "BSTArray size");

class TESForm
{
public:
    virtual ~TESForm();

    std::uint8_t unk08[0x12];
    std::uint8_t formType;
    std::uint8_t unk1B[0x5];
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class BGSListForm : public TESForm
{
public:
    BSTArray<TESForm*, BSTArrayHeapAllocator> forms;
};
static_assert(offsetof(BGSListForm, forms) == 0x20, "BGSListForm::forms offset");

class MagicFavorites
{
public:
    virtual ~MagicFavorites();

    std::uint8_t                              unk08[0x8];
    BSTArray<TESForm*, BSTArrayHeapAllocator> spells;
    BSTArray<TESForm*, BSTArrayHeapAllocator> hotkeys;
};
static_assert(offsetof(MagicFavorites, spells) == 0x10, "MagicFavorites::spells offset");
static_assert(offsetof(MagicFavorites, hotkeys) == 0x28, "MagicFavorites::hotkeys offset");
static_assert(sizeof(MagicFavorites) == 0x40, "MagicFavorites size");

class FavoritesMenu : public IMenu, public MenuEventHandler
{
public:
    class FavoriteCollector
    {
    public:
        BSContainer::ForEachResult Function92e3e0(TESForm* a_form);  // callee at 0x92e3e0, declared only
        BSContainer::ForEachResult Function92e670(TESForm* a_form);  // callee at 0x92e670, declared only

        GFxMovieView**                           movieView;
        BSTArray<void*, BSTArrayHeapAllocator>*  entryArray;
        GFxValue*                                scriptArray;
    };
    static_assert(sizeof(FavoriteCollector) == 0x18, "FavoriteCollector size");

    bool Function92d920();                          // compared: 0x92d920
    void Function92d7a0();                          // callee at 0x92d7a0, declared only
    void Function92d3d0(GFxValue* a_entryList);     // callee at 0x92d3d0, declared only

    GFxValue                               root;
    BSTArray<void*, BSTArrayHeapAllocator> entries;
    bool                                   unk70;
    bool                                   unk71;
    bool                                   pcControlsReady;
    bool                                   isVampireLord;
    std::uint32_t                          unk74;
};
static_assert(offsetof(FavoritesMenu, root) == 0x40, "FavoritesMenu::root offset");
static_assert(offsetof(FavoritesMenu, entries) == 0x58, "FavoritesMenu::entries offset");
static_assert(offsetof(FavoritesMenu, pcControlsReady) == 0x72, "FavoritesMenu::pcControlsReady offset");
static_assert(sizeof(FavoritesMenu) == 0x78, "FavoritesMenu size");

void* GetDefaultObject(std::uint32_t a_object);  // callee at 0x154440, declared only

extern void*           g_instance3223e50;
extern const char      g_memberName1975238[];
extern const char      g_memberName196f628[];
extern const char      g_methodName1975260[];
extern const char      g_methodName1975270[];
extern const char      g_methodName1975278[];

constexpr std::uint32_t kDefaultObject15B = 0x15B;
