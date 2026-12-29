// Source exposure: mixed (a sibling source; the pinned image listing).
// Code origin: moved here from bsscript/ScriptEventSourceHolder_2fbd10.h, so that other units can use it; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140430000_7_f4.cpp:65
// Adapted bodies: NiPointer_2fbd10::NiPointer_2fbd10, NiPointer_2fbd10::Attach and NiPointer_2fbd10::~NiPointer_2fbd10, after ObjectRef in the sibling file cited above (CC0-1.0)
// NiPointer_2fbd10: STANDIN GUESS(low); NiPointer in the community header
// NiPointer_2fbd10::ptr, NiPointer_2fbd10::Attach, NiPointer_2fbd10::get, a_rhs, a_object: GUESS(low)
#pragma once

// A counted pointer that takes its reference before it stores the pointer, as the sibling source does. The NiPointer of
// gamebryo/nimain/NiPointer.h stores the pointer first; the one of BSPointerHandleLookup.h has no copy constructor that
// takes a reference of its own.
template <class T>
class NiPointer_2fbd10
{
public:
    explicit NiPointer_2fbd10(T* a_object) { Attach(a_object); }
    NiPointer_2fbd10(const NiPointer_2fbd10& a_rhs) : ptr(a_rhs.ptr) { Attach(a_rhs.ptr); }
    ~NiPointer_2fbd10()
    {
        if (ptr) {
            ptr->DecRefCount();
        }
    }

    T* get() const { return ptr; }

private:
    void Attach(T* a_object)
    {
        if (a_object) {
            a_object->IncRefCount();
        }
        ptr = a_object;
    }

    T* ptr;  // 00
};
