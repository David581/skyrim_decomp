// Source exposure: mixed (pinned image listing; CrashLogger PDB names and layout; community headers; Fallout sibling bodies named by the origin check only, not opened while drafting).
// Code origin: original, from the pinned image listing; names and offsets also from the CrashLogger PDB; the list node follows the CommonLibSSE-NG declaration.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_007c0000_o2.cpp:50344 resembles BSSimpleList::GetHead (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESDataHandler, TESDataHandler::CloseAllTES, TESDataHandler::files: CRASHLOGGER_PDB(59818@2026.10.24)
// TESFile, TESFile::CloseTES, BSSimpleList: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// BSSimpleList::Node, BSSimpleList::Node::item, BSSimpleList::Node::next, BSSimpleList::head, a_force: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSimpleList::GetHead, TESFile::Function1ce980: STANDIN GUESS(low)
// unk000: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESFile
{
public:
    bool CloseTES(bool a_force);  // external, 0x1cac40
    void Function1ce980();        // external
};

// A singly linked list whose first node is stored in the list itself; an empty item ends it.
template <class T>
class BSSimpleList
{
public:
    struct Node
    {
        T     item;  // 00
        Node* next;  // 08
    };

    Node* GetHead() { return &head; }

private:
    Node head;  // 00
};

class TESDataHandler
{
public:
    void CloseAllTES(bool a_force);  // compared: 0x1c0c10

    std::uint8_t           unk000[0xD60];  // 000
    BSSimpleList<TESFile*> files;          // D60
};

static_assert(offsetof(TESDataHandler, files) == 0xD60, "TESDataHandler::files offset");
