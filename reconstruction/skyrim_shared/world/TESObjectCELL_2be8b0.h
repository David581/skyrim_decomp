// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; declarations as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiRefObject, NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what the compared code touches
// TESObjectCELL::IsOnLockList2be800: GUESS(low); the name of the matched unit TESObjectCELL_2be800
// Function2be8b0, unk00, ReferenceList90, unk90, Function2cec80, Function4daf00, Finder4daf00, g_finder31df208, LookupVisitor, cell, member, found, result, visitorPtr: GUESS(low) STANDIN
// TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nimain/nipersistentsrctexturerendererdata.cpp:906 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstdint>
#include <intrin.h>

// Only the count the release touches; the destructor call goes through the object's vtable.
class NiRefObject
{
public:
    virtual ~NiRefObject();  // 00

    // volatile: the count is changed atomically with interlocked operations
    volatile long refCount;  // 08
};

template <class T>
class NiPointer
{
public:
    NiPointer() : _ptr(nullptr) {}

    // Releasing the pointer drops the object's count and deletes it at zero.
    ~NiPointer()
    {
        T* old = _ptr;
        if (old) {
            // atomic count: the last holder to release deletes the object
            if (_InterlockedDecrement(&old->refCount) == 0) {
                delete old;
            }
        }
    }

    T* _ptr;
};

class TESObjectREFR : public NiRefObject
{
};

class TESObjectCELL;

// Answers the reference pointer for a cell; the found object stays counted.
class Finder4daf00
{
public:
    bool Function4daf00(TESObjectCELL* a_cell, NiPointer<TESObjectREFR>* a_out);
};

extern Finder4daf00* g_finder31df208;

// Carries the lookup's inputs and outputs into the list walk.
class LookupVisitor
{
public:
    TESObjectCELL*            cell;    // 00
    TESObjectREFR*            member;  // 08
    NiPointer<TESObjectREFR>* found;   // 10
    bool*                     result;  // 18
};

// The reference list stored on the cell; walks it with a visitor.
class ReferenceList90
{
public:
    void Function2cec80(LookupVisitor** a_visitor);
};

class TESObjectCELL
{
public:
    bool IsOnLockList2be800(TESObjectREFR* member);
    bool Function2be8b0(TESObjectREFR* a_member);

    std::uint8_t   unk00[0x90];  // 00
    ReferenceList90 unk90;       // 90
};
