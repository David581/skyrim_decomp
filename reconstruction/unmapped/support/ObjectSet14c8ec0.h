// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ObjectSet14c8ec0, ObjectSetNode14c8ec0, ObjectSplit14c8ec0, ObjectHandle14c8ec0, InsertResult14c8ec0, IgnorePrevious14c8ec0, ScriptObject14c8ec0, Insert, InsertInto, NewNode, AllocateNode, IncRef, keys, children, keyCount, count, capacity, root, freeNodes, allocator, previous, added, key, right, object, hasSplit, wasAdded, kNodeKeys14c8ec0, a_key, a_node, a_hasSplit, a_split, a_value, a_result, a_replace, a_size, unk70: GUESS(low) STANDIN; the original class is not known, and what the members mean is read from the code
// ReleaseObject385410, a_object, a_other, old, next, ObjectHandle14c8ec0 from an object, ObjectHandle14c8ec0::operator=: GUESS(low); 0x385410 stands in the merged bsscript/VirtualMachine_14b2600.h as BSTSmartPointer<BSScript::Object>::TryRelease, the same function under the class of its owner
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

// A script object, which counts its holders.
class ScriptObject14c8ec0
{
public:
    void IncRef();  // callee at 0x148eeb0
};

// Gives back one hold on a script object, if there is one.
void ReleaseObject385410(ScriptObject14c8ec0* a_object);  // callee at 0x385410

// Shares a script object.
class ObjectHandle14c8ec0
{
public:
    // Starts without an object.
    ObjectHandle14c8ec0() : object(nullptr) {}

    // Shares the object of a_other.
    ObjectHandle14c8ec0(const ObjectHandle14c8ec0& a_other) : object(a_other.object)
    {
        if (a_other.object) {
            a_other.object->IncRef();
        }
    }

    // Shares a_object, if there is one.
    explicit ObjectHandle14c8ec0(ScriptObject14c8ec0* a_object) : object(a_object)
    {
        if (a_object) {
            a_object->IncRef();
        }
    }

    ~ObjectHandle14c8ec0();  // callee at 0x383b70

    // Shares the object of a_other and gives back the one held before.
    ObjectHandle14c8ec0& operator=(const ObjectHandle14c8ec0& a_other)
    {
        ScriptObject14c8ec0* const old = object;
        ScriptObject14c8ec0* const next = a_other.object;
        if (next != old) {
            if (next) {
                next->IncRef();
            }
            object = next;
            ReleaseObject385410(old);
        }
        return *this;
    }

    ScriptObject14c8ec0* object;  // 00
};

constexpr std::uint32_t kNodeKeys14c8ec0 = 6;

// A node of the tree. A node that is not in use keeps the next one of its kind in its first child.
struct ObjectSetNode14c8ec0
{
    // The keys live from when they are added.
    union
    {
        ObjectHandle14c8ec0 keys[kNodeKeys14c8ec0];  // 00
    };
    ObjectSetNode14c8ec0* children[kNodeKeys14c8ec0 + 1];  // 30
    std::uint32_t         keyCount;                        // 68
    std::uint64_t         unk70[2];                        // 70
};
static_assert(offsetof(ObjectSetNode14c8ec0, keyCount) == 0x68, "keyCount offset");
static_assert(sizeof(ObjectSetNode14c8ec0) == 0x80, "ObjectSetNode14c8ec0 size");

// The middle key and the right half of a node that was too full.
struct ObjectSplit14c8ec0
{
    // Starts without a split.
    ObjectSplit14c8ec0() : right(nullptr) {}

    ObjectHandle14c8ec0   key;    // 00
    ObjectSetNode14c8ec0* right;  // 08
};

// Has no use for the value that was in the place before.
struct IgnorePrevious14c8ec0
{
};

struct InsertResult14c8ec0
{
    IgnorePrevious14c8ec0& previous;  // 00
    std::uint32_t          added;     // 08, set to zero when the key was there already
};

// A sorted set of script objects in a tree with several keys in a node.
class ObjectSet14c8ec0
{
public:
    bool Insert(const ObjectHandle14c8ec0& a_key);  // compared: 0x14c8ec0

private:
    void* AllocateNode(std::size_t a_size);  // callee at 0xce3f70

    // Adds the key below a_node. A node that gets too full is split, and the caller has to place the new half.
    bool InsertInto(ObjectSetNode14c8ec0* a_node, std::uint32_t& a_hasSplit, ObjectSplit14c8ec0& a_split, const ObjectHandle14c8ec0& a_key,
        const ObjectHandle14c8ec0& a_value, InsertResult14c8ec0& a_result, bool a_replace);  // callee at 0x14c4940

    // Takes a node from the ones not in use, or makes one.
    ObjectSetNode14c8ec0* NewNode()
    {
        ObjectSetNode14c8ec0* node = freeNodes;
        if (node) {
            freeNodes = node->children[0];
        } else {
            node = static_cast<ObjectSetNode14c8ec0*>(AllocateNode(sizeof(ObjectSetNode14c8ec0)));
            capacity += kNodeKeys14c8ec0;
        }
        node->keyCount = 0;
        return node;
    }

    void*                 allocator;  // 00
    std::uint32_t         count;      // 08
    std::uint32_t         capacity;   // 0C
    ObjectSetNode14c8ec0* root;       // 10
    ObjectSetNode14c8ec0* freeNodes;  // 18
};
