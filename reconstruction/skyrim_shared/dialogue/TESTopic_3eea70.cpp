// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; the sources the included headers name).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: SortTopics.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3eea70 SortTopics
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140619e70.cpp:77
// Adapted bodies: SortTopics
#include "TESTopic_3eea70.h"

// Takes a topic out of the list behind a node; an empty topic is left alone.
inline void RemoveTopic(BSSimpleList<TESTopic*>* a_node, TESTopic* a_topic)
{
    if (a_topic) {
        a_node->Remove(a_topic);
    }
}

// Puts the topic in front of the first one that belongs behind it, or at the end; a topic already listed is left alone.
inline void AddTopicToSortedList(TESTopic* a_topic, BSSimpleList<TESTopic*>* apTopicList, bool abSortByPriority)
{
    if (a_topic) {
        if (apTopicList->IsEmpty()) {
            apTopicList->m_item = a_topic;
        } else {
            for (BSSimpleList<TESTopic*>* node = apTopicList; !node->IsEmpty(); node = node->m_pkNext) {
                if (node->m_item == a_topic) {
                    break;
                }
                if (CompareTopics(node->m_item, a_topic, abSortByPriority)) {
                    node->AddHead(a_topic);
                    break;
                }
                if (!node->m_pkNext) {
                    node->AddTail(a_topic);
                    break;
                }
            }
        }
    }
}

// Sorts the given list of topics, or every loaded topic when there is no list.
void SortTopics(bool abSortByPriority, BSSimpleList<TESTopic*>* apTopicList)
{
    if (!apTopicList) {
        BSTArray<Item1c5400*, BSTArrayHeapAllocator>& topics = g_dataHandler219ded8->formArrays[TESDataHandler::kTopicFormType];
        if (abSortByPriority) {
            if (topics.iSize > 1) {
                Function1c5400(topics, QuickSortTopicCompareByPriority, 0, topics.iSize - 1);
            }
        } else {
            if (topics.iSize > 1) {
                Function1c5400(topics, QuickSortTopicCompare, 0, topics.iSize - 1);
            }
        }
        return;
    }

    // Takes every topic that belongs behind its follower out of the list, then puts each one back in its place.
    BSSimpleList<TESTopic*> waiting;
    BSSimpleList<TESTopic*>* current = apTopicList;
    BSSimpleList<TESTopic*>* previous = nullptr;
    while (current && current->m_item) {
        TESTopic* topic = current->m_item;
        bool moved = false;
        if (current->m_pkNext && CompareTopics(topic, current->m_pkNext->m_item, abSortByPriority)) {
            if (previous) {
                RemoveTopic(previous, topic);
                current = previous->m_pkNext;
            } else {
                current->RemoveHead();
            }
            waiting.AddHead(topic);
            moved = true;
        }
        if (!moved) {
            previous = current;
            current = current->m_pkNext;
        }
    }

    while (!waiting.IsEmpty()) {
        TESTopic* topic = waiting.m_item;
        waiting.RemoveHead();
        AddTopicToSortedList(topic, apTopicList, abSortByPriority);
    }
}
