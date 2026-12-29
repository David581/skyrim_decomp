// Source exposure: mixed (the pinned image listing; declarations of bshavok/ClassResolver_cbd1f0.h, bshavok/ClassResolver_cbd1f0_cbb230.h, bshavok/XmlRealArrayReader_c6f280.h, bshavok/TaggedEntrycbdb30.h, bshavok/Owneraa5f90.h and bshavok/hkHalf.h; through the included headers, CommonLibSSE-NG declarations, CrashLogger PDB names and sibling-build symbol names).
// Code origin: adapted from the merged ClassResolver_cbd1f0::LoadArray (bshavok/ClassResolver_cbd1f0_cbb230.cpp), the same cases with another place for the elements; order, widths and places read from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: ClassResolver_cbd1f0::LoadRelativeArray, after ClassResolver_cbd1f0::LoadArray of bshavok/ClassResolver_cbd1f0_cbb230.cpp (merged).
// RelativeArray_cbc460, size, offset, FreeSpace_cbc460, As, Skip, next, a_numBytes, ReadNumber_cbc460, LoadNumbers_cbc460, LoadVectors_cbc460, LoadStructAt_cbc460, a_element, a_space, a_numElements, a_elemSize, a_resolver, a_class, a_index, a_object, empty, numElements, elemSize, elemClass, object, owned, status, type, to, i: GUESS(low) STANDIN; how a short array stands behind the object that holds it
// ClassResolver_cbd1f0, MemberInfo_cbd1f0, ClassInfo_cbd1f0, Node_cbd1f0, LoadRelativeArray, LoadArray, LoadStruct, LoadValue, ResolveClass, GetObjectSize, m_flags, m_subtype, a_out, a_member, a_array, a_tracker, kNotOwned, kVoid, kBool, kChar, kInt8, kUint8, kInt16, kUint16, kInt32, kUint32, kInt64, kUint64, kUlong, kReal, kHalf, kVector4, kQuaternion, kMatrix3, kRotation, kQsTransform, kMatrix4, kTransform, kStruct, kPointer, kVariant, kCString, kStringPtr, LoadTracker_cbb230, entries, Matrix3_cbb230, Matrix4_cbb230, ArrayView_c6f280, ElemHandle_c6f280, GetCount, AsInt, AsInt64, AsReal, AsReals, AsObject, TaggedEntrycbdb30, AddPlain, AddMarked, Owneraa5f90, Functionaa5f90, hkHalf: from bshavok/ClassResolver_cbd1f0.h, bshavok/ClassResolver_cbd1f0_cbb230.h, bshavok/XmlRealArrayReader_c6f280.h, bshavok/TaggedEntrycbdb30.h, bshavok/Owneraa5f90.h, bshavok/hkHalf.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "ClassResolver_cbd1f0.h"
#include "ClassResolver_cbd1f0_cbb230.h"
#include "Owneraa5f90.h"
#include "TaggedEntrycbdb30.h"
#include "XmlRealArrayReader_c6f280.h"
#include "hkHalf.h"

// An array whose elements stand somewhere behind it: how many there are, and how many bytes it is from here to the first.
struct RelativeArray_cbc460
{
    // Holds no elements.
    RelativeArray_cbc460() : size(0), offset(0) {}

    std::uint16_t size;    // 00
    std::uint16_t offset;  // 02
};
static_assert(sizeof(RelativeArray_cbc460) == 0x4, "RelativeArray_cbc460 size");

// The memory behind an object. Relative arrays are put there one after the other.
struct FreeSpace_cbc460
{
    // The next free place, as the first of a number of elements.
    template <class T>
    T* As() const
    {
        return reinterpret_cast<T*>(next);
    }

    // Moves on by a number of bytes, rounded up to sixteen.
    void Skip(std::int32_t a_numBytes) { next += (a_numBytes + 15) & ~15; }

    char* next;  // 00
};
