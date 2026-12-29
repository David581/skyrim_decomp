// Source exposure: mixed (the pinned image listing; declarations of bshavok/ClassResolver_cbd1f0.h, bshavok/ClassResolver_cbd1f0_cbb230.h, bshavok/XmlRealArrayReader_c6f280.h, bshavok/TaggedEntrycbdb30.h, bshavok/Owneraa5f90.h and bshavok/hkHalf.h; through the included headers, CommonLibSSE-NG declarations, CrashLogger PDB names and sibling-build symbol names).
// Code origin: adapted from the merged ClassResolver_cbd1f0::LoadArray (bshavok/ClassResolver_cbd1f0_cbb230.cpp), the same cases with another place for the elements; order, widths and places read from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xcbc460 ClassResolver_cbd1f0::LoadRelativeArray
// CI hash: 0xcbc460 ?LoadRelativeArray@ClassResolver_cbd1f0@@QEAAHAEAURelativeArray_cbc460@@AEBUMemberInfo_cbd1f0@@AEBUArrayView_c6f280@@AEAULoadTracker_cbb230@@AEAUFreeSpace_cbc460@@PEBX@Z
// Labels: ClassResolver_cbd1f0_cbc460.h.
// Adapted bodies: ClassResolver_cbd1f0::LoadRelativeArray, after ClassResolver_cbd1f0::LoadArray of bshavok/ClassResolver_cbd1f0_cbb230.cpp (merged).
#include "ClassResolver_cbd1f0_cbc460.h"

// Reads one element as a number of type T.
template <class T>
static inline T ReadNumber_cbc460(const ElemHandle_c6f280& a_element)
{
    return static_cast<T>(a_element.AsInt());
}

// The same for a truth value.
template <>
inline bool ReadNumber_cbc460<bool>(const ElemHandle_c6f280& a_element)
{
    return a_element.AsInt() != 0;
}

// The same for a number of 64 bits.
template <>
inline std::int64_t ReadNumber_cbc460<std::int64_t>(const ElemHandle_c6f280& a_element)
{
    return a_element.AsInt64();
}

// The same for a number of 64 bits without a sign.
template <>
inline std::uint64_t ReadNumber_cbc460<std::uint64_t>(const ElemHandle_c6f280& a_element)
{
    return static_cast<std::uint64_t>(a_element.AsInt64());
}

// The same for a float.
template <>
inline float ReadNumber_cbc460<float>(const ElemHandle_c6f280& a_element)
{
    return a_element.AsReal();
}

// The same for a float of which hkHalf keeps the upper sixteen bits.
template <>
inline hkHalf ReadNumber_cbc460<hkHalf>(const ElemHandle_c6f280& a_element)
{
    return hkHalf(a_element.AsReal());
}

// Writes an array of numbers to the free place and tells how many there are and how large one is.
template <class T>
static inline void LoadNumbers_cbc460(const FreeSpace_cbc460& a_space, const ArrayView_c6f280& a_array, std::uint16_t& a_numElements, std::int32_t& a_elemSize)
{
    a_numElements = static_cast<std::uint16_t>(a_array.GetCount());
    a_elemSize = sizeof(T);
    for (std::int32_t i = 0; i < a_array.GetCount(); ++i) {
        a_space.As<T>()[i] = ReadNumber_cbc460<T>(a_array[i]);
    }
}

// The same for an array of vectors or matrices.
template <class T>
static inline void LoadVectors_cbc460(const FreeSpace_cbc460& a_space, const ArrayView_c6f280& a_array, std::uint16_t& a_numElements, std::int32_t& a_elemSize)
{
    a_numElements = static_cast<std::uint16_t>(a_array.GetCount());
    a_elemSize = sizeof(T);
    for (std::int32_t i = 0; i < a_array.GetCount(); ++i) {
        a_space.As<T>()[i] = a_array[i].AsReals<T>();
    }
}

// Writes one object of an array to its place behind the free place.
static inline std::int32_t LoadStructAt_cbc460(ClassResolver_cbd1f0& a_resolver, const FreeSpace_cbc460& a_space, const ClassInfo_cbd1f0& a_class, const ArrayView_c6f280& a_array, std::int32_t a_index, LoadTracker_cbb230& a_tracker)
{
    char* const to = a_space.next + a_class.GetObjectSize() * a_index;
    return a_resolver.LoadStruct(to, a_array[a_index].AsObject(), a_tracker);
}

// Writes the elements of a data array behind an object, in the form the member asks for. A member without a type for its elements leaves the array as it is.
// The caller also passes the object that holds the array; nothing here reads it.
std::int32_t ClassResolver_cbd1f0::LoadRelativeArray(RelativeArray_cbc460& a_out, const MemberInfo_cbd1f0& a_member, const ArrayView_c6f280& a_array, LoadTracker_cbb230& a_tracker,
    FreeSpace_cbc460& a_space, const void* a_object)
{
    const RelativeArray_cbc460 empty;
    if (a_array.GetCount() == 0) {
        a_out = empty;
        return 0;
    }

    const std::int32_t owned = (~a_member.m_flags & MemberInfo_cbd1f0::kNotOwned) != 0;
    std::int32_t       status = 0;
    std::uint16_t      numElements = 0;
    std::int32_t       elemSize = 0;

    switch (a_member.m_subtype) {
    case MemberInfo_cbd1f0::kVoid:
        break;
    case MemberInfo_cbd1f0::kBool:
        LoadNumbers_cbc460<bool>(a_space, a_array, numElements, elemSize);
        break;
    case MemberInfo_cbd1f0::kChar:
        LoadNumbers_cbc460<char>(a_space, a_array, numElements, elemSize);
        break;
    case MemberInfo_cbd1f0::kInt8:
        LoadNumbers_cbc460<std::int8_t>(a_space, a_array, numElements, elemSize);
        break;
    case MemberInfo_cbd1f0::kUint8:
        LoadNumbers_cbc460<std::uint8_t>(a_space, a_array, numElements, elemSize);
        break;
    case MemberInfo_cbd1f0::kInt16:
        LoadNumbers_cbc460<std::int16_t>(a_space, a_array, numElements, elemSize);
        break;
    case MemberInfo_cbd1f0::kUint16:
        LoadNumbers_cbc460<std::uint16_t>(a_space, a_array, numElements, elemSize);
        break;
    case MemberInfo_cbd1f0::kInt32:
        LoadNumbers_cbc460<std::int32_t>(a_space, a_array, numElements, elemSize);
        break;
    case MemberInfo_cbd1f0::kUint32:
        LoadNumbers_cbc460<std::uint32_t>(a_space, a_array, numElements, elemSize);
        break;
    case MemberInfo_cbd1f0::kInt64:
        LoadNumbers_cbc460<std::int64_t>(a_space, a_array, numElements, elemSize);
        break;
    case MemberInfo_cbd1f0::kUint64:
        LoadNumbers_cbc460<std::uint64_t>(a_space, a_array, numElements, elemSize);
        break;
    case MemberInfo_cbd1f0::kUlong:
        LoadNumbers_cbc460<std::uint64_t>(a_space, a_array, numElements, elemSize);
        break;
    case MemberInfo_cbd1f0::kReal:
        LoadNumbers_cbc460<float>(a_space, a_array, numElements, elemSize);
        break;
    case MemberInfo_cbd1f0::kHalf:
        LoadNumbers_cbc460<hkHalf>(a_space, a_array, numElements, elemSize);
        break;
    case MemberInfo_cbd1f0::kVector4:
        LoadVectors_cbc460<__m128>(a_space, a_array, numElements, elemSize);
        break;
    case MemberInfo_cbd1f0::kQuaternion:
        LoadVectors_cbc460<__m128>(a_space, a_array, numElements, elemSize);
        break;
    case MemberInfo_cbd1f0::kMatrix3:
        LoadVectors_cbc460<Matrix3_cbb230>(a_space, a_array, numElements, elemSize);
        break;
    case MemberInfo_cbd1f0::kRotation:
        LoadVectors_cbc460<Matrix3_cbb230>(a_space, a_array, numElements, elemSize);
        break;
    case MemberInfo_cbd1f0::kQsTransform:
        LoadVectors_cbc460<Matrix3_cbb230>(a_space, a_array, numElements, elemSize);
        break;
    case MemberInfo_cbd1f0::kMatrix4:
        LoadVectors_cbc460<Matrix4_cbb230>(a_space, a_array, numElements, elemSize);
        break;
    case MemberInfo_cbd1f0::kTransform:
        LoadVectors_cbc460<Matrix4_cbb230>(a_space, a_array, numElements, elemSize);
        break;
    case MemberInfo_cbd1f0::kStruct:
        {
            const ClassInfo_cbd1f0* const elemClass = ResolveClass(a_member, a_array[0].AsObject());
            if (elemClass) {
                numElements = static_cast<std::uint16_t>(a_array.GetCount());
                elemSize = elemClass->GetObjectSize();
                Owneraa5f90::Functionaa5f90(a_space.next, 0, elemClass->GetObjectSize() * a_array.GetCount());
                for (std::int32_t i = 0; i < a_array.GetCount() && status == 0; ++i) {
                    status = LoadStructAt_cbc460(*this, a_space, *elemClass, a_array, i, a_tracker);
                }
            }
            break;
        }
    case MemberInfo_cbd1f0::kPointer:
        {
            numElements = static_cast<std::uint16_t>(a_array.GetCount());
            elemSize = sizeof(void*);
            Owneraa5f90::Functionaa5f90(a_space.next, 0, numElements * static_cast<std::int32_t>(sizeof(void*)));
            for (std::int32_t i = 0; i < a_array.GetCount(); ++i) {
                const Node_cbd1f0 object = a_array[i].AsObject();
                TaggedEntrycbdb30::AddPlain(a_tracker.entries, &object, &a_space.As<void*>()[i], owned);
            }
            break;
        }
    case MemberInfo_cbd1f0::kVariant:
        {
            numElements = static_cast<std::uint16_t>(a_array.GetCount());
            elemSize = sizeof(__m128);
            Owneraa5f90::Functionaa5f90(a_space.next, 0, numElements * static_cast<std::int32_t>(sizeof(__m128)));
            for (std::int32_t i = 0; i < a_array.GetCount(); ++i) {
                const Node_cbd1f0 object = a_array[i].AsObject();
                TaggedEntrycbdb30::AddMarked(a_tracker.entries, &object, &a_space.As<__m128>()[i], owned);
            }
            break;
        }
    case MemberInfo_cbd1f0::kCString:
        {
            numElements = static_cast<std::uint16_t>(a_array.GetCount());
            for (std::int32_t i = 0; i < a_array.GetCount() && status == 0; ++i) {
                const std::int32_t type = a_member.m_subtype;
                char* const        to = a_space.next + i * static_cast<std::int32_t>(sizeof(char*));
                status = LoadValue(to, type, a_array[i], nullptr, owned, a_tracker);
            }
        }
        // BUG: original has no break here; the texts are read and written a second time below.
    case MemberInfo_cbd1f0::kStringPtr:
        {
            numElements = static_cast<std::uint16_t>(a_array.GetCount());
            elemSize = sizeof(char*);
            for (std::int32_t i = 0; i < a_array.GetCount() && status == 0; ++i) {
                const std::int32_t type = a_member.m_subtype;
                char* const        to = a_space.next + i * static_cast<std::int32_t>(sizeof(char*));
                status = LoadValue(to, type, a_array[i], nullptr, owned, a_tracker);
            }
            break;
        }
    default:
        return 1;
    }

    if (elemSize > 0) {
        a_out.offset = static_cast<std::uint16_t>(a_space.next - reinterpret_cast<char*>(&a_out));
        a_space.Skip(numElements * elemSize);
        a_out.size = numElements;
    }
    return status;
}
