// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations through the included headers; the sources those headers name).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BShkbHkxDB, ProjectDBData: STANDIN EXE_RTTI; bshavok/ProjectDBData_bc49c0.h has the class with untyped members, this view types the members the destructor releases
// objects, records, properties, first, second, names, entries, lookup, extra, name, primary, secondary, retained, auxiliary, current, unk70, unkA0, unk100, unk168: GUESS(low); the names of ProjectDatabase in ProjectDatabase_bc4b50.h
// a_ptr, a_size, memSize, blockSize: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject_af3a50.h"
#include "unmapped/support/ProjectDatabase_bc4b50.h"

namespace BShkbHkxDB
{
    // What the loader of behaviour files keeps for one project.
    class ProjectDBData : public ProjectReferences
    {
    public:
        ProjectDBData();

        // Releases the separately retained object before the references and the containers.
        ~ProjectDBData() override  // compared: 0xbc6d70 (the deleting destructor)
        {
            if (retained) {
                retained->RemoveReference();
            }
        }

        // The block goes back with the size noted in the object, or with the size of the class when none is noted.
        static void operator delete(void* a_ptr, std::size_t a_size)
        {
            const std::uint16_t memSize = static_cast<ProjectDBData*>(a_ptr)->size;
            const std::int32_t  blockSize = memSize == 0xFFFF ? static_cast<std::int32_t>(a_size) : memSize;
            hkMemoryRouter::getBlockAllocator().BlockFree(a_ptr, blockSize);
        }

        ProjectList<0>          objects;       // 28
        ProjectList<1>          records;       // 40
        ProjectList<2>          properties;    // 58
        std::uint8_t            unk70[8];      // 70
        ProjectIndex<0>         first;         // 78
        std::uint8_t            unkA0[8];      // A0
        ProjectIndex<0>         second;        // A8
        ProjectList<3>          names;         // D0
        ProjectList<4>          entries;       // E8
        std::uint8_t            unk100[8];     // 100
        ProjectIndex<1>         lookup;        // 108
        BSTArray<ProjectEntry*> extra;         // 130
        ProjectName             name;          // 148
        ProjectReference        primary;       // 150
        ProjectReference        secondary;     // 158
        ProjectObject*          retained;      // 160
        std::uint8_t            unk168[8];     // 168
        ProjectReference        auxiliary;     // 170
        ProjectReference        current;       // 178
    };
    static_assert(offsetof(ProjectDBData, extra) == 0x130, "BShkbHkxDB::ProjectDBData::extra offset");
    static_assert(offsetof(ProjectDBData, retained) == 0x160, "BShkbHkxDB::ProjectDBData::retained offset");
    static_assert(sizeof(ProjectDBData) == 0x180, "BShkbHkxDB::ProjectDBData size");
}
