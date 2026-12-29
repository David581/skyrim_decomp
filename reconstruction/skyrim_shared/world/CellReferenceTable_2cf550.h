// Source exposure: mixed (community headers; CrashLogger PDB names; run-time type information; 2013 symbol map names; sibling source f3_decomp, fnv_decomp and f4_decomp, cited for a resemblance only; the pinned image listing).
// Code origin: the visitor is written from the pinned image listing; the table walk and the counted pointer are taken from the merged header skyrim_shared/world/CellReferenceTable_2ceac0.h, as the Adapted bodies line says.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: GetOccupied, BeginImpl, EndImpl, ForEachImpl, the iterator, the shim, BSHandleRefObject::IncRefCount, BSHandleRefObject::DecRefCount and the NiPointer constructors, destructor and accessors from reconstruction/skyrim_shared/world/CellReferenceTable_2ceac0.h (MIT); IsActor2cf550 from IsActor2baf50 in reconstruction/unmapped/support/TESObjectCELL_2baf50.h (MIT)
// CellReferenceTable, CellReferenceTable::Entry, CellReferenceTable::Entry::key, capacity, entries, current, end, Shim, visit, a_visit, a_start, a_end, a_current, a_other, it, last, first, start, occupied, result, unk00, unk08, unk0C, unk10, unk18: GUESS(low) STANDIN; the reference set of a cell from its counters on, as in the merged header named above; declared again because the walk there is tied to that header's own TESObjectREFR
// GetOccupied, BeginImpl, EndImpl, ForEachImpl, ConstIterator: SYMBOLS(tesv-2013-map); as the merged header named above has them
// CellReferenceTable::Entry::next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the member of the BSTScatterTable entry
// BSContainer, BSContainer::ForEachResult, kStop, kContinue: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSHandleRefObject, BSHandleRefObject::DeleteThis, BSHandleRefObject::IncRefCount, BSHandleRefObject::DecRefCount, BSHandleRefObject::kRefCountMask, NiPointer, NiPointer::get, a_rhs: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again, like the walk, because the TESObjectREFR of the merged header named above has no extra data list and no result in slot 0x43
// BSHandleRefObject::refCount, BSHandleRefObject::unk0C, NiPointer::ptr, NiPointer::Retain, a_object: STANDIN GUESS(low); as in the merged header named above
// TESForm, TESObjectREFR, FormType, FormType::ActorCharacter, formFlags, formID, formType, extraList, TESObjectREFR::GetFullLODRef, ExtraDataList, ExtraDataList::_extraData, ExtraDataList::_lock, BSExtraData, BaseExtraList, BaseExtraList::data, BaseExtraList::presence: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared. Declared again because the shared skyrim_shared/refs/TESObjectREFR_180a90.h gives slot 0x43 no result, and its ExtraDataList does not declare the callee at 0x164e50
// IsActor2cf550, actor, TESObjectREFR::Slot01 to TESObjectREFR::Slot42, TESForm::unk08, TESForm::unk18, TESForm::unk1B, TESObjectREFR::unk30: GUESS(low); a form type test like the one of the merged header unmapped/support/TESObjectCELL_2baf50.h, virtual slots whose names are not needed here, and members without a known use
// ExtraDataList::GetPersistentCell: CRASHLOGGER_PDB(59818@2026.10.24)
// ExtraDataList::GetStartingWorldOrCell: GUESS(low); the name the merged header skyrim_shared/extradata/ExtraDataList_2dfa60.h gives the callee
// TESWorldSpace, TESObjectCELL: EXE_RTTI; partial views
// TESWorldSpace::Function310800, TESWorldSpace::GetPersistentCell: GUESS(low); as in the merged header skyrim_shared/world/TESWorldSpace_30db60.h
// TESWorldSpace::AddToPersistentCell, a_reference: GUESS(low); the name the merged header skyrim_shared/world/TESWorldSpace_310830.h gives the callee, there with stand-ins of its own
// TESObjectCELL::worldSpace: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectCELL::unk020: GUESS(low)
// a_value: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArray, BSTArray::Add: STANDIN GUESS(low); only the callee at 0x2d3d80 is declared, under the name of the merged unit unmapped/support/BSTArray_2d3d80.h; declared again because that header brings another TESObjectREFR, from skyrim/ai/combat/CombatGroup_81f390.h
// BSScrapArrayAllocator: EXE_RTTI
// WorldSpaceMoveVisitor, oldWorld, keepFlag, newWorld, cell, refs, a_ref: GUESS(low) STANDIN; the visitor that the merged unit skyrim_shared/world/TESObjectCELL_2c39d0.h fills in, which declares it without a body and with a table of its own
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403754a0.cpp:53 resembles BSHandleRefObject::IncRefCount (CC0-1.0, comparison only, nothing adapted in this revision).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140000000_9_f4.cpp:18 resembles BSHandleRefObject::DecRefCount (CC0-1.0, comparison only, nothing adapted in this revision).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400e0000_1_f4.cpp:19 resembles NiPointer::NiPointer (CC0-1.0, comparison only, nothing adapted in this revision).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_a_f4.cpp:78 resembles NiPointer::~NiPointer (CC0-1.0, comparison only, nothing adapted in this revision).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140120000_0_o2.cpp:327 resembles ConstIterator::operator* (CC0-1.0, comparison only, nothing adapted in this revision).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d10000_3_o2.cpp:921 resembles ConstIterator::operator++ (CC0-1.0, comparison only, nothing adapted in this revision).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 resembles NiPointer::~NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

namespace BSContainer
{
    enum class ForEachResult
    {
        kStop = 0,
        kContinue = 1
    };
}

class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();  // 00
    virtual void DeleteThis();     // 01

    void IncRefCount()
    {
        // the count is shared across threads
        _InterlockedIncrement(&refCount);
    }

    void DecRefCount()
    {
        // the count is shared across threads
        if ((_InterlockedDecrement(&refCount) & kRefCountMask) == 0) {
            DeleteThis();
        }
    }

    static constexpr std::uint32_t kRefCountMask = 0x3FF;

    long          refCount;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(offsetof(BSHandleRefObject, refCount) == 0x08, "BSHandleRefObject::refCount offset");

// A reference-counting pointer.
template <class T>
class NiPointer
{
public:
    // Shares the object of the other pointer.
    NiPointer(const NiPointer& a_rhs) : ptr(a_rhs.ptr)
    {
        ptr = Retain(a_rhs.ptr);
    }
    // Gives its reference back.
    ~NiPointer()
    {
        if (ptr) {
            ptr->DecRefCount();
        }
    }

    T* get() const { return ptr; }
    T* operator->() const { return ptr; }
    explicit operator bool() const { return ptr != nullptr; }

private:
    // Takes a reference to the object, if any, and returns it.
    static T* Retain(T* a_object)
    {
        if (a_object) {
            a_object->IncRefCount();
        }
        return a_object;
    }

    T* ptr;  // 00
};

enum class FormType : std::uint8_t
{
    ActorCharacter = 0x3E
};

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint64_t unk08;      // 08
    std::uint32_t formFlags;  // 10
    std::uint32_t formID;     // 14
    std::uint16_t unk18;      // 18
    FormType      formType;   // 1A
    std::uint8_t  unk1B;      // 1B
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectCELL;

class BSExtraData;

// What every list of extra data holds. Partial view: the virtual functions after the destructor are left out.
class BaseExtraList
{
public:
    virtual ~BaseExtraList();  // 00

    BSExtraData* data;      // 08
    void*        presence;  // 10
};

// The extra data of a reference.
class ExtraDataList
{
public:
    TESObjectCELL* GetPersistentCell() const;  // callee at 0x164e50
    TESForm*       GetStartingWorldOrCell();   // callee at 0x1708d0

    BaseExtraList _extraData;  // 00
    std::uint64_t _lock;       // 18
};
static_assert(sizeof(ExtraDataList) == 0x20, "ExtraDataList size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04();
    virtual void Slot05(); virtual void Slot06(); virtual void Slot07(); virtual void Slot08();
    virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C();
    virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F(); virtual void Slot10();
    virtual void Slot11(); virtual void Slot12(); virtual void Slot13(); virtual void Slot14();
    virtual void Slot15(); virtual void Slot16(); virtual void Slot17(); virtual void Slot18();
    virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C();
    virtual void Slot1D(); virtual void Slot1E(); virtual void Slot1F(); virtual void Slot20();
    virtual void Slot21(); virtual void Slot22(); virtual void Slot23(); virtual void Slot24();
    virtual void Slot25(); virtual void Slot26(); virtual void Slot27(); virtual void Slot28();
    virtual void Slot29(); virtual void Slot2A(); virtual void Slot2B(); virtual void Slot2C();
    virtual void Slot2D(); virtual void Slot2E(); virtual void Slot2F(); virtual void Slot30();
    virtual void Slot31(); virtual void Slot32(); virtual void Slot33(); virtual void Slot34();
    virtual void Slot35(); virtual void Slot36(); virtual void Slot37(); virtual void Slot38();
    virtual void Slot39(); virtual void Slot3A(); virtual void Slot3B(); virtual void Slot3C();
    virtual void Slot3D(); virtual void Slot3E(); virtual void Slot3F(); virtual void Slot40();
    virtual void Slot41(); virtual void Slot42();
    virtual bool GetFullLODRef() const;  // 43

    std::uint8_t  unk30[0x40];  // 30
    ExtraDataList extraList;    // 70
};
static_assert(offsetof(TESObjectREFR, refCount) == 0x28, "TESObjectREFR::refCount offset");
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");

// Whether a reference is an actor.
inline bool IsActor2cf550(const TESObjectREFR* a_reference)
{
    const TESObjectREFR* const actor = a_reference->formType == FormType::ActorCharacter ? a_reference : nullptr;
    return actor != nullptr;
}

// Partial view: only the functions that are called.
class TESWorldSpace : public TESForm
{
public:
    void           AddToPersistentCell(TESForm* a_reference);  // callee at 0x3106f0
    void           Function310800(void* a_reference);          // callee at 0x310800
    TESObjectCELL* GetPersistentCell() const;                  // callee at 0x310820
};

// Partial view of a cell.
class TESObjectCELL : public TESForm
{
public:
    std::uint8_t   unk020[0x108];  // 020
    TESWorldSpace* worldSpace;     // 128
};
static_assert(offsetof(TESObjectCELL, worldSpace) == 0x128, "TESObjectCELL::worldSpace offset");

class BSScrapArrayAllocator;

template <class T, class Allocator>
class BSTArray
{
public:
    std::uint32_t Add(const T& a_value);  // callee at 0x2d3d80 for counted references in a scratch array
};

// The references of a cell: a scatter table of counted pointers without values. An entry is in use when it has a next one.
class CellReferenceTable
{
    struct Entry
    {
        NiPointer<TESObjectREFR> key;   // 00
        Entry*                   next;  // 08
    };
    static_assert(sizeof(Entry) == 0x10, "CellReferenceTable::Entry size");

    struct ConstIterator
    {
        // Points at nothing.
        ConstIterator() : current(nullptr), end(nullptr) {}
        // Points at an entry of a range.
        ConstIterator(Entry* a_current, const Entry* a_end) : current(a_current), end(a_end) {}

        bool operator!=(const ConstIterator& a_other) const { return current != a_other.current; }
        const Entry& operator*() const { return *current; }
        const ConstIterator& operator++()
        {
            do {
                ++current;
            } while (current < end && !current->next);
            return *this;
        }

        Entry*       current;  // 00
        const Entry* end;      // 08
    };

    // The first used entry from a_start on, or a_end.
    static Entry* GetOccupied(Entry* a_start, const Entry* a_end)
    {
        bool occupied = false;
        Entry* current = a_start;
        while (!occupied && current < a_end) {
            if (current->next) {
                occupied = true;
            } else {
                ++current;
            }
        }
        return current;
    }

    ConstIterator BeginImpl() const
    {
        ConstIterator first;
        Entry* start = entries;
        if (start) {
            const Entry* last = start + capacity;
            first = ConstIterator(GetOccupied(start, last), last);
        }
        return first;
    }

    ConstIterator EndImpl() const
    {
        if (Entry* start = entries) {
            Entry* last = start + capacity;
            return ConstIterator(last, last);
        }
        return ConstIterator();
    }

public:
    // Hands each reference on to the visitor of the caller.
    template <class Visitor>
    class Shim
    {
    public:
        // Keeps the visitor to forward to.
        explicit Shim(Visitor& a_visit) : visit(a_visit) {}

        BSContainer::ForEachResult operator()(const NiPointer<TESObjectREFR>& a_ref) { return visit(a_ref); }

    private:
        Visitor& visit;  // 00
    };

    // Calls the visitor for each reference until it asks to stop; returns its last answer.
    template <class Visitor>
    BSContainer::ForEachResult ForEachImpl(Visitor& a_visit) const
    {
        ConstIterator it = BeginImpl();
        const ConstIterator last = EndImpl();
        auto result = BSContainer::ForEachResult::kContinue;
        while (it != last && result == BSContainer::ForEachResult::kContinue) {
            result = a_visit((*it).key);
            ++it;
        }
        return result;
    }

private:
    std::uint32_t unk00;     // 00
    std::uint32_t capacity;  // 04
    std::uint32_t unk08;     // 08
    std::uint32_t unk0C;     // 0C
    std::uint64_t unk10;     // 10
    std::uint64_t unk18;     // 18
    Entry*        entries;   // 20
};
static_assert(sizeof(CellReferenceTable) == 0x28, "CellReferenceTable size");

// Sorts the references of a cell that moves to another world space.
class WorldSpaceMoveVisitor
{
public:
    // Looks only at references whose persistent cell is that of the old world space. Collects a reference when the flag is set
    // and it is no actor, has no full LOD and did not start in the new world space; hands any other one to the callee at 0x310800
    // with the old world space, and adds it to the persistent cell of the world space the cell is in now. Never asks to stop.
    BSContainer::ForEachResult operator()(NiPointer<TESObjectREFR> a_ref) const
    {
        if (a_ref && a_ref->extraList.GetPersistentCell() == (*oldWorld)->GetPersistentCell()) {
            if (!*keepFlag || IsActor2cf550(a_ref.get()) || a_ref->GetFullLODRef() ||
                a_ref->extraList.GetStartingWorldOrCell() == *newWorld) {
                (*oldWorld)->Function310800(a_ref.get());
                cell->worldSpace->AddToPersistentCell(a_ref.get());
            } else if (*keepFlag) {  // NOTE: original tests the flag again
                refs->Add(a_ref);
            }
        }
        return BSContainer::ForEachResult::kContinue;
    }

    TESWorldSpace**                                            oldWorld;  // 00
    bool*                                                      keepFlag;  // 08
    TESWorldSpace**                                            newWorld;  // 10
    TESObjectCELL*                                             cell;      // 18
    BSTArray<NiPointer<TESObjectREFR>, BSScrapArrayAllocator>* refs;      // 20
};
static_assert(sizeof(WorldSpaceMoveVisitor) == 0x28, "WorldSpaceMoveVisitor size");
