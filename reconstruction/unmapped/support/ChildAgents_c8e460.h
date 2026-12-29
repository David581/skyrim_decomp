// Source exposure: mixed (the pinned image listing, RTTI, community declarations and CrashLogger and 2013 linker map names through project headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ChildAgents_c8e460, AgentBase_c8e460, Entry, List, Create, Input, Grow: GUESS(low) STANDIN; one collision agent for each enabled child
// hkpShapeBuffer, hkpShapeContainer, hkpCollisionInput_c7bff0, hkReferencedObject, hkpCollisionAgent, hkpContactMgr, hkpCdBody, hkArrayBase, hkMemoryAllocator, hkContainerHeapAllocator, hkBool: from bshavok/hkpBvTreeAgent_c7bff0.h and includes, labelled there
// createPredictiveAgents: CRASHLOGGER_PDB(59818@2026.10.24); via bshavok/hkpBvAgent_c7b510.h
// key, agent, storage, entries, manager, first, second, input, child, shape, buffer, children, count, capacity, entry, childType, otherType, dispatcher, table, index, create, heap, list, Append, elementSize: GUESS(low)
#pragma once

#include "bshavok/hkpBvTreeAgent_c7bff0.h"

struct AgentBase_c8e460 : hkReferencedObject
{
    // Start the reference count and record the manager for contact creation.
    explicit AgentBase_c8e460(hkpContactMgr* manager) : manager(manager)
    {
        memSizeAndFlags = 0xffff;
        referenceCount = 1;
    }

    hkpContactMgr* manager;
};

struct ChildAgents_c8e460 : AgentBase_c8e460
{
    struct Input : hkpCollisionInput_c7bff0
    {
        unsigned char unk20[8];
        int createPredictiveAgents;
    };

    struct Entry
    {
        unsigned key;
        hkpCollisionAgent* agent;
    };

    struct List : hkArrayBase<Entry>
    {
        Entry storage[4];

        // The initial reservation covers every child, including those rejected by the filter.
        Entry& Append()
        {
            const int index = size++;
            return data[index];
        }

        // Keep small collections inside the agent.
        List()
        {
            data = storage;
            size = 0;
            capacityAndFlags = kDontDeallocate | 4;
        }
    };

    using Create = hkpCollisionAgent* (*)(const hkpCdBody&, const hkpCdBody&, const Input&, hkpContactMgr*);
    static void Grow(hkMemoryAllocator& heap, List* list, int capacity, int elementSize);  // callee at 0xaa36f0

    List entries;

    ChildAgents_c8e460(const hkpCdBody& first, const hkpCdBody& second, const Input& input, hkpContactMgr* manager);
};
