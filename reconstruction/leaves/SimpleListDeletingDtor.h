// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned-image analysis, sibling source f3_decomp, and community boundary metadata).
// Code origin: adapted from the CC0-1.0 sibling RemoveAll loop cited below.
// Callee targets, offsets, sizes and static addresses are observed in the pinned image.
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// BSSimpleList, BSSimpleList::RemoveAll, BSSimpleList::m_item, BSSimpleList::m_pkNext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0) STANDIN; adapted list-clearing loop
// SimpleListDeletingDtor, Tag_17bfd0, Tag_18ec50, Tag_1c6f30, Tag_1d0a70, Tag_240480, Tag_24fbc0, Tag_3f0880, Tag_3f4560, Tag_5be9a0, Tag_5bea30, Tag_6d07c0, Tag_735990, Tag_eb40b0: GUESS(low) STANDIN; stand-in tag types and wrapper
// Adapted bodies: RemoveAll (momusdigital/f3_decomp@f5bac1b5, CC0-1.0).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:5561
#pragma once
#include <cstddef>
#include <cstdint>

template <class T>
class BSSimpleList {
public:
    ~BSSimpleList() { RemoveAll(0, 0); }
    void RemoveAll(void (*a_delete)(BSSimpleList*, void*), void* a_data) {
        while (m_pkNext) {
            BSSimpleList* next = m_pkNext->m_pkNext;
            m_pkNext->m_pkNext = 0;
            if (a_delete) {
                a_delete(m_pkNext, a_data);
            } else {
                delete m_pkNext;
            }
            m_pkNext = next;
        }
        m_item = T();
    }
    T m_item;
    BSSimpleList* m_pkNext;
};

struct Tag_17bfd0;
struct Tag_18ec50;
struct Tag_1c6f30;
struct Tag_1d0a70;
struct Tag_240480;
struct Tag_24fbc0;
struct Tag_3f0880;
struct Tag_3f4560;
struct Tag_5be9a0;
struct Tag_5bea30;
struct Tag_6d07c0;
struct Tag_735990;
struct Tag_eb40b0;

struct SimpleListDeletingDtor {
    static void Delete_17bfd0(BSSimpleList<Tag_17bfd0*>* p);
    static void Delete_18ec50(BSSimpleList<Tag_18ec50*>* p);
    static void Delete_1c6f30(BSSimpleList<Tag_1c6f30*>* p);
    static void Delete_1d0a70(BSSimpleList<Tag_1d0a70*>* p);
    static void Delete_240480(BSSimpleList<Tag_240480*>* p);
    static void Delete_24fbc0(BSSimpleList<Tag_24fbc0*>* p);
    static void Delete_3f0880(BSSimpleList<Tag_3f0880*>* p);
    static void Delete_3f4560(BSSimpleList<Tag_3f4560*>* p);
    static void Delete_5be9a0(BSSimpleList<Tag_5be9a0*>* p);
    static void Delete_5bea30(BSSimpleList<Tag_5bea30*>* p);
    static void Delete_6d07c0(BSSimpleList<Tag_6d07c0*>* p);
    static void Delete_735990(BSSimpleList<Tag_735990*>* p);
    static void Delete_eb40b0(BSSimpleList<Tag_eb40b0*>* p);
};
