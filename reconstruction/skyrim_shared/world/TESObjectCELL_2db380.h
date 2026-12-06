// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; project cell units).
// Code origin: original reconstruction from the pinned image listing; the visitor shape follows the cell unit TESObjectCELL_2c4f50 of this project.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectCELL, TESObjectCELL::references, TESObjectREFR, TESForm, BSHandleRefObject, NiRefObject, NiRefObject::DeleteThis, NiPointer, NiPointer::get: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectCELL::EnterReferenceListLock, TESObjectCELL::ExitReferenceListLock: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectCELL::FindReference2db380, ReferenceTable, ReferenceTable::entries, ReferenceEntries, ReferenceEntries::Walk2dba60, FindVisit2db380, FindVisit2db380::found, FindVisit2db380::searchedForm, FindVisit2db380::matchFlag, FindVisitRef2db380, FindVisitRef2db380::visit: GUESS(low)
// BSHandleRefObject::ReleaseHandleReference, NiRefObject::refCount, NiRefObject::unk0C, NiPointer::pointee, TESForm::unk08, TESForm::unk10, TESForm::unk18, ReferenceTable::unk00, ReferenceEntries::unk00, TESObjectCELL::unk00, searchedForm, matchFlag, reference, remaining: GUESS(low)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
#pragma once

#include <intrin.h>

#include <cstddef>
#include <cstdint>

class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();

    std::uint32_t refCount;
    std::uint32_t unk0C;
};

// A reference count shared with the handle table; the low ten bits count the strong holders.
class BSHandleRefObject : public NiRefObject
{
public:
    void ReleaseHandleReference()
    {
        const std::uint32_t remaining = _InterlockedDecrement(reinterpret_cast<volatile long*>(&refCount));  // volatile: the interlocked intrinsic takes a volatile long pointer; holders on other threads release too
        if ((remaining & 0x3FF) == 0) {
            DeleteThis();
        }
    }
};

class TESForm
{
public:
    virtual ~TESForm();

    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

template <class T>
class NiPointer
{
public:
    NiPointer() :
        pointee(nullptr)
    {}

    ~NiPointer()
    {
        if (pointee) {
            pointee->ReleaseHandleReference();
        }
    }

    T* get() const { return pointee; }

    T* pointee;
};

// The per-reference test handed to the reference walker at 0x2dba60; its body is not part of this
// unit, so only the captured state is known here.
struct FindVisit2db380
{
    bool operator()(TESObjectREFR* reference) const;

    NiPointer<TESObjectREFR>& found;
    TESForm*&                 searchedForm;
    bool&                     matchFlag;
};

// The walker takes the visitor through this holder.
struct FindVisitRef2db380
{
    const FindVisit2db380* visit;
};

// The entry storage the walker runs over sits eight bytes into the reference table.
struct ReferenceEntries
{
    void Walk2dba60(const FindVisitRef2db380& visit);

    std::uint8_t unk00[0x28];
};

struct ReferenceTable
{
    std::uint64_t unk00;
    // 08
    ReferenceEntries entries;
};
static_assert(0x30 == sizeof(ReferenceTable), "the reference table spans 0x30 bytes");

class TESObjectCELL
{
public:
    void EnterReferenceListLock();
    void ExitReferenceListLock();

    TESObjectREFR* FindReference2db380(TESForm* searchedForm, bool matchFlag);

    std::uint8_t unk00[0x88];
    // 88
    ReferenceTable references;
};
static_assert(offsetof(TESObjectCELL, references) == 0x88, "the reference table sits at 0x88");
