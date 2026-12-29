// Source exposure: mixed (Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: the body is adapted from the Fallout 4 decompilation; layout, offsets and callees come from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140720000_0_o2.cpp:210
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESCustomPackageData, IProcedureTreeItem: EXE_RTTI
// BGSPackageDataNameMap: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESCustomPackageData::data, BGSPackageDataList, TESPackage, BSTSmartPointer, BSIntrusiveRefCounted, BSIntrusiveRefCounted::IncRef, BSIntrusiveRefCounted::DecRef: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSIntrusiveRefCounted::refCount, BSTSmartPointer::Release, NameTable_49f0d0, NameTable_49f0d0::unk00, BGSPackageDataNameMap::names, a_object: GUESS(low)
// a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// HasForceGreetVisitor, IVisitor: EXE_RTTI
// TESForm, TESForm::GetFile, TESForm::AddCompileIndex, TESForm::LookupByID, TESForm::IsInitialized, TESForm::formFlags, TESForm::formType, TESForm::InitItem: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESCustomPackageData::InitItem, TESCustomPackageData::GetProcedureTree, BGSPackageDataList::InitItems, IProcedureTreeItem::InitItem, IProcedureTreeItem::Visit: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// FormType::Package: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESCustomPackageData::GetTree, TESCustomPackageData::unk3B, TESForm::Slot01 to TESForm::Slot12, TESForm::unk08, TESForm::unk14, TESForm::unk1B, TESPackage::unk20, TESPackage::unk25, IProcedureTreeItem::Slot01, IProcedureTreeItem::Slot03 to IProcedureTreeItem::Slot0B, IVisitor::Slot00, HasForceGreetVisitor::Slot00, kInitializedFlag, kCustomPackage, FormType, a_index: GUESS(low)
// a_formID, a_file: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESFile: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// HasForceGreetVisitor::hasForceGreet, a_owner, a_visitor: GUESS(low); our own names; where the Fallout 4 source has a counterpart it is spelled differently
// TESCustomPackageData::procedureTree, TESCustomPackageData::nameMap, TESCustomPackageData::templateParent, TESCustomPackageData::version, TESCustomPackageData::alwaysRecheckConditions: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTSmartPointer::ptr, TESPackage::GetCustomPackageData, TESPackage::packType: GUESS(low); our own names; CommonLibSSE-NG spells the counterpart differently or has none
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141000000_d_f4.cpp:36 resembles BSIntrusiveRefCounted::DecRef (found by the origin check after drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14074c1f0.cpp:42 resembles BSTSmartPointer::~BSTSmartPointer (found by the origin check after drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e4ea40.cpp:143 resembles BSTSmartPointer::operator= (found by the origin check after drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403f9830.cpp:70 resembles BSTSmartPointer::operator= (found by the origin check after drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1405416b0.cpp:34 resembles BSTSmartPointer::Release (found by the origin check after drafting; nothing was adapted from it; CC0-1.0)
// BGSPackageDataList::data, BGSPackageDataList::uids, BGSPackageDataList::dataSize, BGSPackageDataList::nextUID: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

class TESFile;

enum class FormType : std::uint8_t
{
    Package = 0x4F
};

class TESForm
{
public:
    static constexpr std::uint32_t kInitializedFlag = 1 << 3;

    virtual ~TESForm();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void InitItem();  // 13

    static TESForm* LookupByID(std::uint32_t a_formID);                          // callee at 0x1e5860, declared only
    static void     AddCompileIndex(std::uint32_t& a_formID, TESFile* a_file);  // callee at 0x1e6d00, declared only

    TESFile* GetFile(std::int32_t a_index) const;  // callee at 0x1e5ae0, declared only

    bool IsInitialized() const { return (formFlags & kInitializedFlag) != 0; }

    std::uint64_t unk08;       // 08
    std::uint32_t formFlags;   // 10
    std::uint8_t  unk14[0x6];  // 14
    FormType      formType;    // 1A
    std::uint8_t  unk1B[0x5];  // 1B
};
static_assert(offsetof(TESForm, formFlags) == 0x10, "TESForm::formFlags offset");
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class BSIntrusiveRefCounted
{
public:
    BSIntrusiveRefCounted() : refCount(0) {}

    std::uint32_t IncRef()
    {
        // the count is shared across threads
        return static_cast<std::uint32_t>(_InterlockedIncrement(&refCount));
    }

    std::uint32_t DecRef()
    {
        // the count is shared across threads
        return static_cast<std::uint32_t>(_InterlockedDecrement(&refCount));
    }

    long refCount;  // 00
};

template <class T>
class BSTSmartPointer
{
public:
    BSTSmartPointer() : ptr(nullptr) {}
    ~BSTSmartPointer() { Release(ptr); }

    BSTSmartPointer& operator=(T* a_rhs)
    {
        T* const old = ptr;
        if (a_rhs != old) {
            if (a_rhs) {
                a_rhs->IncRef();
            }
            ptr = a_rhs;
            Release(old);
        }
        return *this;
    }

    BSTSmartPointer& operator=(const BSTSmartPointer& a_rhs) { return *this = a_rhs.ptr; }

    T* operator->() const { return ptr; }

private:
    static void Release(T* a_object)
    {
        if (a_object && a_object->DecRef() == 0) {
            delete a_object;
        }
    }

    T* ptr;  // 00
};

// The table from parameter names to the entries of the package data.
class NameTable_49f0d0
{
public:
    ~NameTable_49f0d0();  // callee at 0x49fd40, declared only

    std::uint64_t unk00[3];  // 00
};

class BGSPackageDataNameMap : public BSIntrusiveRefCounted
{
public:
    NameTable_49f0d0 names;  // 08
};
static_assert(offsetof(BGSPackageDataNameMap, names) == 0x8, "BGSPackageDataNameMap::names offset");
static_assert(sizeof(BGSPackageDataNameMap) == 0x20, "BGSPackageDataNameMap size");

class IVisitor
{
public:
    virtual void Slot00();  // 00
};

// Looks for a force greet procedure in a tree.
class HasForceGreetVisitor : public IVisitor
{
public:
    HasForceGreetVisitor() : hasForceGreet(false) {}

    void Slot00() override;  // 00

    bool hasForceGreet;  // 08
};
static_assert(sizeof(HasForceGreetVisitor) == 0x10, "HasForceGreetVisitor size");

class IProcedureTreeItem
{
public:
    virtual ~IProcedureTreeItem();             // 00
    virtual void Slot01();                     // 01
    virtual void InitItem(TESForm* a_owner);  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Visit(IVisitor& a_visitor) const;  // 0C
};

class BGSPackageDataList
{
public:
    void InitItems(TESForm* a_owner);  // callee at 0x44b9e0, declared only

    void** data;             // 00
    std::uint8_t* uids;      // 08
    std::uint16_t dataSize;  // 10
    std::uint8_t nextUID;    // 12
};
static_assert(sizeof(BGSPackageDataList) == 0x18, "BGSPackageDataList size");

class TESCustomPackageData;

class TESPackage : public TESForm
{
public:
    // The package type whose data is a TESCustomPackageData.
    static constexpr std::uint8_t kCustomPackage = 0x13;

    TESCustomPackageData* GetCustomPackageData();  // callee at 0x499c10, declared only

    std::uint32_t unk20;     // 20
    std::uint8_t  packType;  // 24
    std::uint8_t  unk25[3];  // 25
};
static_assert(offsetof(TESPackage, packType) == 0x24, "TESPackage::packType offset");

class TESCustomPackageData
{
public:
    virtual ~TESCustomPackageData();  // 00

    void InitItem(TESForm* a_owner);  // compared: 0x49f0d0

    IProcedureTreeItem* GetProcedureTree();  // callee at 0x49f280, declared only

    // The same choice as GetProcedureTree, for use in place: the tree of the template, or the own one.
    IProcedureTreeItem* GetTree()
    {
        IProcedureTreeItem* tree = procedureTree;
        if (templateParent) {
            tree = templateParent->GetCustomPackageData()->GetProcedureTree();
        }
        return tree;
    }

    BGSPackageDataList                     data;                     // 08
    IProcedureTreeItem*                    procedureTree;            // 20
    BSTSmartPointer<BGSPackageDataNameMap> nameMap;                  // 28
    TESPackage*                            templateParent;           // 30, the form ID until the forms are linked
    std::uint16_t                          version;                  // 38
    bool                                   alwaysRecheckConditions;  // 3A
    std::uint8_t                           unk3B[0x5];               // 3B
};
static_assert(offsetof(TESCustomPackageData, procedureTree) == 0x20, "TESCustomPackageData::procedureTree offset");
static_assert(offsetof(TESCustomPackageData, version) == 0x38, "TESCustomPackageData::version offset");
