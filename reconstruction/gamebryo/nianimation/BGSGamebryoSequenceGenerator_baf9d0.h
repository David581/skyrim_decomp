// Source exposure: mixed (community headers; the pinned image listing; RTTI and a string of the pinned image).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing, RTTI and community declarations only
// BGSGamebryoSequenceGenerator, hkbGenerator, hkbNode, hkbBindable, hkReferencedObject, hkBaseObject, NiControllerSequence: EXE_RTTI
// hkStringPtr, hkStringPtr::_data, hkReferencedObject::memSizeAndFlags, hkReferencedObject::referenceCount, hkReferencedObject::pad0C: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkbBindable::variableBindingSet, hkbBindable::cachedBindables, hkbBindable::areBindablesCached: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkbNode::userData, hkbNode::name, hkbNode::id, hkbNode::cloneState, hkbNode::pad43, hkbNode::pad44: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSGamebryoSequenceGenerator::CheckSequence, hkStringPtr::operator=, BindableList, BindableList::data, BindableList::size, BindableList::capacity, sequence, kSequenceUnsetText: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// The image's error text for a generator whose sequence was never set; only its address is used here.
extern const char kSequenceUnsetText[];

class hkStringPtr
{
public:
    hkStringPtr& operator=(const char* a_string);

    const char* _data;  // 0
};

class NiControllerSequence;

// Only the slot and members this unit needs from each Havok base.
class hkBaseObject
{
public:
    virtual ~hkBaseObject();  // 00
};

class hkReferencedObject : public hkBaseObject
{
public:
    std::uint16_t memSizeAndFlags;  // 08
    std::int16_t  referenceCount;   // 0A
    std::uint32_t pad0C;            // 0C
};

// The cached bindables array: element pointer, size, capacity and flags.
struct BindableList
{
    void*        data;      // 00
    // offset 0x08
    std::int32_t size;
    std::int32_t capacity;  // 0C
};

class hkbBindable : public hkReferencedObject
{
public:
    void*        variableBindingSet;  // 10
    BindableList cachedBindables;     // 18
    bool         areBindablesCached;  // 28
};

class hkbNode : public hkbBindable
{
public:
    std::uint64_t userData;    // 30
    hkStringPtr   name;        // 38
    std::uint16_t id;          // 40
    std::uint8_t  cloneState;  // 42
    std::uint8_t  pad43;       // 43
    std::uint32_t pad44;       // 44
};

class hkbGenerator : public hkbNode
{
};
static_assert(sizeof(hkbGenerator) == 0x48, "hkbGenerator ends where the sequence member starts");

class BGSGamebryoSequenceGenerator : public hkbGenerator
{
public:
    // Writes a message to a_error and returns false when no sequence is set.
    bool CheckSequence(hkStringPtr& a_error) const;  // compared: 0xbaf9d0

    NiControllerSequence* sequence;  // 48
};
