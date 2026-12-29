// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; community headers).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSEventOnDeactivateModifier_bb7720: EXE_RTTI; the class is BSEventOnDeactivateModifier
// hkbModifier_bb7720: EXE_RTTI; the class is hkbModifier
// hkbNode_bb7720, hkbNode_bb7720::userData, hkReferencedObject::AddReference, hkReferencedObject::RemoveReference: CRASHLOGGER_PDB(59818@2026.10.24)
// hkRefPtr, _ptr, hkReferencedObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kNodeUserData, unk08, unk38, unk48, unk50, unk58: GUESS(low)
// hkReferencedObject, hkbNode_bb7720: STANDIN GUESS(low); partial view, only what this function reads
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

class hkReferencedObject
{
public:
    void AddReference();     // callee at 0xaa26b0
    void RemoveReference();  // callee at 0xaa2770
};

// A pointer that holds a reference on a Havok referenced object; the merged one has no members.
template <class T>
class hkRefPtr
{
public:
    hkRefPtr() : _ptr(nullptr) {}

    // Takes a reference on the new object before it gives up the old one.
    void Assign(T* a_ptr)
    {
        if (a_ptr) {
            a_ptr->AddReference();
        }
        if (_ptr) {
            _ptr->RemoveReference();
        }
        _ptr = a_ptr;
    }

    T* _ptr;  // 00
};

// The merged hkbNode has no copy constructor of its own.
class hkbNode_bb7720
{
public:
    hkbNode_bb7720(const hkbNode_bb7720& a_rhs);  // callee at 0xadbd30
    virtual ~hkbNode_bb7720();

    std::uint8_t  unk08[0x28];  // 08
    std::uint64_t userData;     // 30
    std::uint8_t  unk38[0x10];  // 38
};
static_assert(sizeof(hkbNode_bb7720) == 0x48, "hkbNode size");

class hkbModifier_bb7720 : public hkbNode_bb7720
{
public:
    hkbModifier_bb7720(const hkbModifier_bb7720& a_rhs) : hkbNode_bb7720(a_rhs), unk48(a_rhs.unk48) {}
    ~hkbModifier_bb7720() override;

    std::uint8_t unk48;  // 48
};
static_assert(sizeof(hkbModifier_bb7720) == 0x50, "hkbModifier size");

// The merged BSEventOnDeactivateModifier stands on the merged bases.
class BSEventOnDeactivateModifier_bb7720 : public hkbModifier_bb7720
{
public:
    BSEventOnDeactivateModifier_bb7720(const BSEventOnDeactivateModifier_bb7720& a_rhs);  // compared: 0xbb7720
    ~BSEventOnDeactivateModifier_bb7720() override;

    std::uint32_t                unk50;  // 50
    hkRefPtr<hkReferencedObject> unk58;  // 58
};
static_assert(sizeof(BSEventOnDeactivateModifier_bb7720) == 0x60, "BSEventOnDeactivateModifier size");
static_assert(offsetof(BSEventOnDeactivateModifier_bb7720, unk58) == 0x58, "BSEventOnDeactivateModifier::unk58 offset");
