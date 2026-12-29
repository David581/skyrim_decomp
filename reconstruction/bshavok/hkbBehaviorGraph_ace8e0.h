// Source exposure: mixed (the pinned image listing, its run-time type information and its reflection data; community declarations, CrashLogger PDB names, momusdigital sibling declarations and symbol map names, all through the included headers).
// Code origin: written from the pinned image listing; the creation of the shared data follows the merged HkbBehaviorGraph_ace720 (reconstruction/bshavok/HkbBehaviorGraph_ace720.cpp), and the walk over the nodes follows the merged hkbBehaviorGraph_b2cca0 (reconstruction/bshavok/hkbBehaviorGraph_b2cca0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbBehaviorGraph_ace8e0: EXE_RTTI STANDIN; hkbBehaviorGraph with the functions declared here; the members are those of the included hkbBehaviorGraph_accb40.h
// GlobalTransitionData: EXE_RTTI STANDIN; the vtable that the new object gets has this name
// stateMachineData, nodeToMachineIndex: GUESS(low); as in the merged hkbStateMachine_bdfd80.h, which has no constructor for the class
// Functionace8e0, NodeMap_ace8e0, NodeInfo_ace8e0, stateMachinesById, getWithDefault, insert, GetTransitionData, SetTransitionData, a_data, a_key, a_default, a_value, a_allocator, elements, numElements, hashModulus, unk00, unk20, unk40, unk58: GUESS(low)
// Functionaef720, a_root, a_graph, a_unk10, a_nodes, a_unk20: GUESS(low); as in the merged hkbBehaviorGraph_accaa0.h, whose graph and node are other views
// hkbNode_accb40, hkbBehaviorGraph_accb40, AllocateFromHeap, EmptyArray_b03a80, hkReferencedObject_b03a80: from hkbBehaviorGraph_accb40.h and the headers it includes, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkbBehaviorGraph_accb40.h"

// A hash map from numbers to nodes.
class NodeMap_ace8e0
{
public:
    // Starts empty, without a table.
    NodeMap_ace8e0()
        : elements(nullptr)
        , numElements(0)
        , hashModulus(-1)
    {
    }

    std::uint64_t getWithDefault(std::uint64_t a_key, std::uint64_t a_default) const;                    // callee at 0xaa6960
    void          insert(hkMemoryAllocator& a_allocator, std::uint64_t a_key, std::uint64_t a_value);  // callee at 0xaa6a60

    void*        elements;     // 00
    std::int32_t numElements;  // 08
    std::int32_t hashModulus;  // 0C
};
static_assert(sizeof(NodeMap_ace8e0) == 0x10, "NodeMap_ace8e0 size");

// What the graph notes about one of its nodes; only the node is used here.
struct NodeInfo_ace8e0
{
    std::uint64_t   unk00[10];  // 00
    hkbNode_accb40* node;       // 50
    std::uint64_t   unk58[7];   // 58
};
static_assert(offsetof(NodeInfo_ace8e0, node) == 0x50, "NodeInfo_ace8e0::node offset");
static_assert(sizeof(NodeInfo_ace8e0) == 0x90, "NodeInfo_ace8e0 size");

class hkbBehaviorGraph_ace8e0 : public hkbBehaviorGraph_accb40
{
public:
    // What the graph knows about its state machines, for transitions that lead from one into another.
    class GlobalTransitionData : public hkReferencedObject_b03a80
    {
    public:
        // Starts empty.
        GlobalTransitionData() {}
        ~GlobalTransitionData() override;

        // Takes the storage from the calling thread's heap and notes its size in the object; the constructor of the base then replaces the value.
        static void* operator new(std::size_t a_numBytes)
        {
            auto* object = static_cast<GlobalTransitionData*>(AllocateFromHeap(a_numBytes));
            // NOTE: original writes the size without testing the block for null
            object->memSizeAndFlags = static_cast<std::uint16_t>(a_numBytes);
            return object;
        }

        EmptyArray_b03a80<void*> stateMachineData;    // 10
        EmptyArray_b03a80<void*> unk20;               // 20
        NodeMap_ace8e0           nodeToMachineIndex;  // 30
        NodeMap_ace8e0           unk40;               // 40
        NodeMap_ace8e0           stateMachinesById;   // 50
    };

    // guess: numbers the nodes of the graph and notes its state machines under their numbers.
    void Functionace8e0();  // compared: 0xace8e0

    // The shared data, which every graph makes in this form.
    GlobalTransitionData* GetTransitionData() const { return static_cast<GlobalTransitionData*>(globalTransitionData); }

    // Takes over the reference to the new data and gives back the one to the old.
    void SetTransitionData(GlobalTransitionData* a_data)
    {
        if (globalTransitionData && globalTransitionData != a_data) {
            globalTransitionData->RemoveReference();
        }
        globalTransitionData = a_data;
    }
};
static_assert(offsetof(hkbBehaviorGraph_ace8e0::GlobalTransitionData, stateMachinesById) == 0x50, "stateMachinesById offset");
static_assert(sizeof(hkbBehaviorGraph_ace8e0::GlobalTransitionData) == 0x60, "GlobalTransitionData size");

// Callee at 0xaef720. Guess: adds an entry for each node below a_root to a_nodes.
void Functionaef720(hkReferencedObject* a_root, hkbBehaviorGraph_ace8e0* a_graph, std::int32_t a_unk10, hkArray<NodeInfo_ace8e0>& a_nodes, void* a_unk20);
