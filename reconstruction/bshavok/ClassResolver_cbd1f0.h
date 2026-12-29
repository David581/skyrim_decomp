// Source exposure: mixed (the pinned image listing; declarations of bshavok/hkArray.h; through the included headers, CommonLibSSE-NG declarations, CrashLogger PDB names and sibling-build symbol names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BoolVal_cbd1f0, value, TempString_cbd1f0, data, CStr, ClassInfo_cbd1f0, GetName, IsSuperClass, AttrEntry_cbd1f0, GetObjectName, valuePtr, MemberInfo_cbd1f0, GetClass, GetAttribute, Node_cbd1f0, IsNull, GetTypeName, ClassRegistry_cbd1f0, Unk_00, Unk_01, Unk_02, Unk_03, GetClassByName, CompareStrings_cbd1f0, gDataObjectTypeAttr_cbd1f0, ClassResolver_cbd1f0, registry, ResolveClass: GUESS(low)
// GetObjectSize, MemberType, kVoid, kBool, kChar, kInt8, kUint8, kInt16, kUint16, kInt32, kUint32, kInt64, kUint64, kReal, kVector4, kQuaternion, kMatrix3, kRotation, kQsTransform, kMatrix4, kTransform, kPointer, kArray, kStruct, kVariant, kCString, kUlong, kHalf, kStringPtr: GUESS(low)
// kNotOwned, m_type, m_subtype, m_flags, LoadArray, LoadRelativeArray, LoadStruct, LoadValue, ownsMemory: GUESS(low)
// unk00, unk08, unk10, unk1A: unknown fields, named by offset
// hkArrayUtil: SYMBOLS(tesv-2013-map); reached through TaggedEntrycbdb30.h, declared and labelled in hkArrayUtil.h
// Handlec5adb0: from TaggedEntrycbdb30.h, labelled there; ArrayView_c6f280, ElemHandle_c6f280: from XmlRealArrayReader_c6f280.h, labelled there; LoadTracker_cbb230: from ClassResolver_cbd1f0_cbb230.h, labelled there; RelativeArray_cbc460, FreeSpace_cbc460: from ClassResolver_cbd1f0_cbc460.h, labelled there
// hkArray: from bshavok/hkArray.h, labelled there
// a_member, a_node, a_name, a_lhs, a_rhs, a_other, a_to, a_object, a_type, a_class, a_owned, a_out, a_array, a_value, a_space: GUESS(low)
#pragma once

#include <cstdint>

#include "TaggedEntrycbdb30.h"
#include "XmlRealArrayReader_c6f280.h"
#include "hkArray.h"

struct LoadTracker_cbb230;
struct RelativeArray_cbc460;
struct FreeSpace_cbc460;

struct BoolVal_cbd1f0
{
    // Constructs a boolean wrapper.
    BoolVal_cbd1f0(bool a_value) : value(a_value ? 1 : 0) {}

    std::uint8_t value;  // 00
};

struct TempString_cbd1f0
{
    // Destroys the temporary string view.
    ~TempString_cbd1f0();

    // Returns the underlying null-terminated string pointer.
    const char* CStr() const;

    const char* data;  // 00
};

struct ClassInfo_cbd1f0
{
    // Returns the class name.
    const char* GetName() const;

    // Tests whether this class is a base of a_other.
    BoolVal_cbd1f0 IsSuperClass(const ClassInfo_cbd1f0* a_other) const;

    // The size of one object of the class.
    std::int32_t GetObjectSize() const;  // callee at 0xab1cb0

    std::uint64_t unk00;  // 00
};

struct AttrEntry_cbd1f0
{
    // Returns the string stored in this attribute's object pointer.
    inline const char* GetObjectName() const
    {
        return *static_cast<const char* const*>(valuePtr);
    }

    void* valuePtr;  // 00
};

struct MemberInfo_cbd1f0
{
    // Returns the declared class of this member.
    ClassInfo_cbd1f0* GetClass() const;

    // Looks up a named attribute on this member.
    AttrEntry_cbd1f0* GetAttribute(const char* a_name) const;

    // Values of m_type and m_subtype.
    enum MemberType : std::uint8_t
    {
        kVoid = 0,
        kBool = 1,
        kChar = 2,
        kInt8 = 3,
        kUint8 = 4,
        kInt16 = 5,
        kUint16 = 6,
        kInt32 = 7,
        kUint32 = 8,
        kInt64 = 9,
        kUint64 = 10,
        kReal = 11,
        kVector4 = 12,
        kQuaternion = 13,
        kMatrix3 = 14,
        kRotation = 15,
        kQsTransform = 16,
        kMatrix4 = 17,
        kTransform = 18,
        kPointer = 20,
        kArray = 22,
        kStruct = 25,
        kVariant = 28,
        kCString = 29,
        kUlong = 30,
        kHalf = 32,
        kStringPtr = 33
    };

    // Flag of a member that does not own what it points to.
    static constexpr std::uint16_t kNotOwned = 0x200;

    std::uint64_t unk00;      // 00
    std::uint64_t unk08;      // 08
    std::uint64_t unk10;      // 10
    std::uint8_t  m_type;     // 18
    std::uint8_t  m_subtype;  // 19, what an array holds
    std::uint16_t unk1A;      // 1A
    std::uint16_t m_flags;    // 1C
};

struct Node_cbd1f0 : Handlec5adb0
{
    ~Node_cbd1f0();  // callee at 0xc5aa10

    // Returns nonzero if this node represents a null reference.
    std::int32_t IsNull() const;

    // Returns the type name stored on this node.
    TempString_cbd1f0 GetTypeName() const;
};

class ClassRegistry_cbd1f0
{
public:
    virtual void              Unk_00();
    virtual void              Unk_01();
    virtual void              Unk_02();
    virtual void              Unk_03();
    virtual ClassInfo_cbd1f0* GetClassByName(const char* a_name);
};

std::int32_t CompareStrings_cbd1f0(const char* a_lhs, const char* a_rhs);
extern const char gDataObjectTypeAttr_cbd1f0[];

struct ClassResolver_cbd1f0
{
    // Resolves the concrete class for a member from a serialized node.
    ClassInfo_cbd1f0* ResolveClass(const MemberInfo_cbd1f0* a_member, const Node_cbd1f0* a_node);
    // The same for a member and a node given by reference.
    ClassInfo_cbd1f0* ResolveClass(const MemberInfo_cbd1f0& a_member, const Node_cbd1f0& a_node) { return ResolveClass(&a_member, &a_node); }

    // Writes the elements of a data array to new memory in the form the member asks for.
    std::int32_t LoadArray(hkArray<void>& a_out, const MemberInfo_cbd1f0& a_member, const ArrayView_c6f280& a_array, LoadTracker_cbb230& a_tracker);  // compared: 0xcbb230
    // Writes the elements of a data array behind an object, for a member that holds only their number and the way to them.
    std::int32_t LoadRelativeArray(RelativeArray_cbc460& a_out, const MemberInfo_cbd1f0& a_member, const ArrayView_c6f280& a_array, LoadTracker_cbb230& a_tracker,
        FreeSpace_cbc460& a_space, const void* a_object);  // compared: 0xcbc460
    // Writes one object of a known class.
    std::int32_t LoadStruct(void* a_to, const Node_cbd1f0& a_object, LoadTracker_cbb230& a_tracker);  // callee at 0xcbaa00
    // Writes one value of the given type.
    std::int32_t LoadValue(void* a_to, std::int32_t a_type, const ElemHandle_c6f280& a_value, const ClassInfo_cbd1f0* a_class, std::int32_t a_owned,
        LoadTracker_cbb230& a_tracker);  // callee at 0xcbd300

    ClassRegistry_cbd1f0* registry;    // 00
    std::int32_t          ownsMemory;  // 08, zero: a tracker keeps the blocks that were taken
};
