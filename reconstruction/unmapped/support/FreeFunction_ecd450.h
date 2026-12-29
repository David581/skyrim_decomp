// Source exposure: mixed (the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSResource::IEntryDB: EXE_RTTI
// BSResource::IEntryDB::~IEntryDB: OBSERVED; the destructor of the class whose table is at 0x1a440d0
// BSResource::EntryList, EntryList::count, EntryList::unk04, EntryList::head, EntryList::tail, BSResource::EntryLists, EntryLists::EntryLists, EntryLists::lists, EntryLists::unkC0, EntryLists::unkC4, IEntryDB::lists: GUESS(low); the list is empty at first, with the tail on the head link, see the matched constructor at 0xecdd80
// Functionecd450, a_storage: GUESS(low); the function is the constructor of IEntryDB
#pragma once

#include <cstddef>
#include <cstdint>

namespace BSResource
{
    // A list that grows at its tail.
    struct EntryList
    {
        EntryList();   // external: 0xecdd80
        ~EntryList();  // external: 0xecdda0

        std::uint32_t count;  // 00
        std::uint32_t unk04;  // 04
        void*         head;   // 08
        void**        tail;   // 10
    };
    static_assert(sizeof(EntryList) == 0x18, "EntryList size");

    // The lists of a database.
    struct EntryLists
    {
        EntryLists() :
            unkC0(0)
        {
        }

        EntryList     lists[8];  // 00
        std::uint32_t unkC0;     // C0
        std::uint32_t unkC4;     // C4
    };
    static_assert(offsetof(EntryLists, unkC0) == 0xC0, "EntryLists::unkC0 offset");

    // Base of the databases that share loaded resources.
    class IEntryDB
    {
    public:
        virtual ~IEntryDB();

        EntryLists lists;  // 08
    };
    static_assert(sizeof(IEntryDB) == 0xD0, "IEntryDB size");
}

BSResource::IEntryDB* Functionecd450(void* a_storage);  // compared: 0xecd450
