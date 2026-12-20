// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MenuTopicManager, BSSimpleList, MemoryManager, MemoryManager::Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MenuTopicManager::PushDialogueList, dialogueList, dialogueListStack, MemoryManager::EnsureInit: CRASHLOGGER_PDB(59818@2026.10.24)
// Dialogue: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// MemoryManager::GetSingleton, g_memoryManager, g_memoryManagerState, DialogueListNode, item, next, unk00, unk30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Dialogue;

template <class T>
struct BSSimpleList
{
    T             item;  // 00
    BSSimpleList* next;  // 08
};

class MemoryManager
{
public:
    static MemoryManager* GetSingleton()
    {
        if (g_memoryManagerState != 2U) {
            g_memoryManager.EnsureInit(&g_memoryManagerState);
        }
        return &g_memoryManager;
    }

    void  EnsureInit(std::uint32_t* a_state);  // external
    void* Allocate(std::size_t a_size, std::uint32_t a_alignment, bool a_alignmentRequired);  // external

    static MemoryManager g_memoryManager;       // external
    static std::uint32_t g_memoryManagerState;  // external
};

struct DialogueListNode
{
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::GetSingleton()->Allocate(a_size, 0U, false);
    }

    explicit DialogueListNode(BSSimpleList<Dialogue*>* a_item) :
        item(a_item),
        next(nullptr)
    {
    }

    BSSimpleList<Dialogue*>* item;  // 00
    DialogueListNode*        next;  // 08
};
static_assert(sizeof(DialogueListNode) == 0x10, "DialogueListNode size");

class MenuTopicManager
{
public:
    void PushDialogueList(BSSimpleList<Dialogue*>* a_list);  // compared: 0x5ef120

    std::uint8_t             unk00[0x20];        // 00
    BSSimpleList<Dialogue*>* dialogueList;       // 20
    DialogueListNode*        dialogueListStack;  // 28
    std::uint8_t             unk30[0xA8];        // 30
};
static_assert(offsetof(MenuTopicManager, dialogueList) == 0x20, "MenuTopicManager::dialogueList offset");
static_assert(offsetof(MenuTopicManager, dialogueListStack) == 0x28, "MenuTopicManager::dialogueListStack offset");
static_assert(sizeof(MenuTopicManager) == 0xD8, "MenuTopicManager size");
