// Source exposure: mixed (community declarations; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Script: EXE_RTTI
// SCRIPT_REFERENCED_OBJECT, SCRIPT_REFERENCED_OBJECT::editorID, ::form, ::variableID, BSSimpleList, BSSimpleList::head, BSStringT, BSString: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Script::CopyRefObjectList, BSStringT::Assign, BSStringT::Text, BSStringT::chars, ::charCount, ::room, BSSimpleList::Entry, ::value, ::link, ::IsBare, ::Append: GUESS(low)
// RefListHeap, RefListHeap::Allocate, RefListHeapEnsure_cde810, g_refListHeap369a810, g_refListHeapState369ac98, g_emptyText1b58020: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESForm;

class RefListHeap
{
public:
    void* Allocate(std::size_t a_bytes, std::uint32_t a_alignment, bool a_aligned);
};

extern RefListHeap   g_refListHeap369a810;
extern std::uint32_t g_refListHeapState369ac98;
void                 RefListHeapEnsure_cde810(RefListHeap* a_heap, std::uint32_t* a_state);

// The game heap, set up on first use.
inline RefListHeap* GetRefListHeap()
{
    if (g_refListHeapState369ac98 != 2) {
        RefListHeapEnsure_cde810(&g_refListHeap369a810, &g_refListHeapState369ac98);
    }
    return &g_refListHeap369a810;
}

// Objects of these types live on the game heap.
struct HeapObject3444c0
{
    static void* operator new(std::size_t a_bytes) { return GetRefListHeap()->Allocate(a_bytes, 0, false); }
};

extern const char g_emptyText1b58020[1];

class BSStringT : public HeapObject3444c0
{
public:
    BSStringT() :
        chars(nullptr), charCount(0), room(0) {}
    BSStringT(const BSStringT& a_other) :
        BSStringT()
    {
        Assign(a_other.Text(), 0);
    }
    ~BSStringT();

    const char* Text() const { return chars ? chars : g_emptyText1b58020; }
    bool        Assign(const char* a_text, std::uint32_t a_limit);

    // 00
    char* chars;
    // 08
    std::uint16_t charCount;
    // 0A
    std::uint16_t room;
};
using BSString = BSStringT;

struct SCRIPT_REFERENCED_OBJECT : public HeapObject3444c0
{
    // 00
    BSString editorID;
    // 10
    TESForm* form;
    // 18
    std::uint32_t variableID;
};
static_assert(0x20 == sizeof(SCRIPT_REFERENCED_OBJECT), "referenced object is four words");

template <class T>
class BSSimpleList
{
public:
    struct Entry : public HeapObject3444c0
    {
        explicit Entry(T a_value) :
            value(a_value), link(nullptr) {}

        T      value;
        Entry* link;
    };

    // An entry holding nothing and leading nowhere marks the end.
    static bool IsBare(const Entry* a_entry) { return a_entry->link == nullptr && a_entry->value == nullptr; }

    void Append(T a_value)
    {
        if (a_value) {
            Entry* last = &head;
            while (last->link) {
                last = last->link;
            }
            if (last->value) {
                last->link = new Entry(a_value);
            } else {
                last->value = a_value;
            }
        }
    }

    Entry head;
};

class Script
{
public:
    // Appends a heap copy of every referenced object in a_from to a_to.
    static void CopyRefObjectList(BSSimpleList<SCRIPT_REFERENCED_OBJECT*>* a_from, BSSimpleList<SCRIPT_REFERENCED_OBJECT*>* a_to, Script* a_owner);
};
