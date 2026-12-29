// Source exposure: mixed (through bscore/BSScrapArray.h and bscore/BSStaticStringT_2fc9e0.h: run-time type information, community headers and sibling source; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSScrapArray, BSStaticStringT, EntryHandle51a180, Databasebe24f0, Entrybc8780, Functionbe24f0, Functionbc8780: from the included headers, labelled there
// BuiltReferenceb2b140, BSResourceAssetLoader_be0cf0, ReadContextbe0cf0, Find_be5b10: from FreeFunction_be0cf0.h, labelled there
// HeldEntrybde550, Resourcebde550, Targetbde550, Projectbde550, ProjectOwnerbde550, ProjectDatabde550: GUESS(low) STANDIN
// Workspacebde550, WorkListbde550, WorkBufferbde550, WorkTablebde550, EmptyTagbde550, FixedStringbde550: GUESS(low) STANDIN
// Slot<number>, unk<offset>, AddReference_aa26b0, RemoveReference_aa2770, Load_bde550, Fill_be5c80, Finish_be6440, Functionec10e0, Assign_eb1250, ClearHandlebde550, held: GUESS(low)
// contents, resource, setup, project, data, source, items, count, capacity, list, table, text, size, handle: GUESS(low)
// a_folder, a_path, a_target, a_handle, a_name, a_files, a_reader, a_resource, a_text, a_other, a_ending, a_tag, GetRoom, room, a_size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSScrapArray.h"
#include "../../bscore/BSStaticStringT_2fc9e0.h"
#include "FreeFunction_be0cf0.h"
#include "FreeFunction_be24f0.h"

// A name from the string pool.
class FixedStringbde550
{
public:
    explicit FixedStringbde550(const char* a_text);               // callee at 0xeb0f90
    ~FixedStringbde550();                                         // callee at 0xeb1100
    void Assign_eb1250(const FixedStringbde550& a_other);         // callee at 0xeb1250

    const char* text;  // 00
};

// What a reader gives; it counts its holders.
class Resourcebde550
{
public:
    void AddReference_aa26b0();     // callee at 0xaa26b0
    void RemoveReference_aa2770();  // callee at 0xaa2770

    std::uint64_t unk00[4];  // 00
    void*         contents;  // 20
};
static_assert(offsetof(Resourcebde550, contents) == 0x20, "Resourcebde550::contents offset");

// The entry that stands for the file a reader has open.
struct HeldEntrybde550
{
    std::uint64_t                     unk00;   // 00
    EntryHandle51a180<Databasebe24f0> handle;  // 08
};
static_assert(offsetof(HeldEntrybde550, handle) == 0x8, "HeldEntrybde550::handle offset");

// Lets the entry of a handle go.
inline void ClearHandlebde550(EntryHandle51a180<Databasebe24f0>& a_handle)
{
    Entrybc8780* const held = a_handle.entry;
    if (held) {
        a_handle.entry = nullptr;
        Functionbc8780(held);
    }
}

struct ProjectDatabde550
{
    std::uint64_t unk00[23];  // 00
    std::uint64_t source;     // B8; guess: a name whose lowest bit is a flag
};
static_assert(offsetof(ProjectDatabde550, source) == 0xB8, "ProjectDatabde550::source offset");

struct Projectbde550
{
    std::uint64_t      unk00[19];  // 00
    ProjectDatabde550* data;       // 98
};
static_assert(offsetof(Projectbde550, data) == 0x98, "Projectbde550::data offset");

struct ProjectOwnerbde550
{
    std::uint64_t  unk00[8];  // 00
    Projectbde550* project;   // 40
};
static_assert(offsetof(ProjectOwnerbde550, project) == 0x40, "ProjectOwnerbde550::project offset");

// What is filled from a file. A partial view.
struct Targetbde550
{
    std::uint64_t       unk00[10];  // 00
    ProjectOwnerbde550* setup;      // 50
    std::uint64_t       unk58;      // 58
    Resourcebde550*     resource;   // 60

    // Holds a resource and lets the one before go.
    void SetResource(Resourcebde550* a_resource)
    {
        a_resource->AddReference_aa26b0();
        if (resource) {
            resource->RemoveReference_aa2770();
        }
        resource = a_resource;
    }
};
static_assert(offsetof(Targetbde550, resource) == 0x60, "Targetbde550::resource offset");

struct EmptyTagbde550
{
};

struct WorkBufferbde550
{
    WorkBufferbde550() : items(nullptr), count(0), capacity(0x80000000) {}
    ~WorkBufferbde550();  // callee at 0xbd8920

    void**        items;     // 00
    std::int32_t  count;     // 08
    std::uint32_t capacity;  // 0C
};

struct WorkListbde550 : public WorkBufferbde550
{
    // Starts with room for a number of items. The workspace asks for none; at 0xbcae70 the same constructor is expanded with room for ten.
    explicit WorkListbde550(std::int32_t a_size)
    {
        size = a_size;
        void* const room = a_size != 0 ? GetRoom(a_size) : nullptr;
        items = static_cast<void**>(room);
        capacity = static_cast<std::uint32_t>(a_size) | 0x80000000;
        list = room;
    }
    ~WorkListbde550();  // callee at 0xbd8d80

    static void* GetRoom(std::int32_t a_size);  // declared only; takes the room from the stack memory of the thread, as it is written out at 0xbcae70

    void*        list;  // 10
    std::int32_t size;  // 18
};

struct WorkTablebde550
{
    explicit WorkTablebde550(EmptyTagbde550 a_tag);  // callee at 0xab5560

    void*         table;  // 00
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
};

// The space the steps of a load share.
struct Workspacebde550
{
    Workspacebde550() : unk00(0), unk20(EmptyTagbde550()) {}
    ~Workspacebde550();  // callee at 0xadb640

    WorkListbde550  unk00;  // 00
    WorkTablebde550 unk20;  // 20
    std::uint64_t   unk30;  // 30; not set when one is made; the size of 0x38 is that of the array of four at 0xad8ce0 and 0xad9443 and of the two locals at 0xbcd398
};
static_assert(offsetof(Workspacebde550, unk20) == 0x20, "Workspacebde550::unk20 offset");
static_assert(sizeof(Workspacebde550) == 0x38, "Workspacebde550 size");

BuiltReferenceb2b140* Load_bde550(const char* a_folder, const char* a_path, Targetbde550* a_target, EntryHandle51a180<Databasebe24f0>& a_handle, FixedStringbde550& a_name, BSScrapArray<BuiltReferenceb2b140*>& a_files);  // compared: 0xbde550

void         Fill_be5c80(const char* a_folder, Resourcebde550* a_resource, Targetbde550* a_target, BSResourceAssetLoader_be0cf0& a_reader);    // callee at 0xbe5c80
bool         Finish_be6440(const char* a_folder, Resourcebde550* a_resource, Targetbde550* a_target, BSResourceAssetLoader_be0cf0& a_reader);  // callee at 0xbe6440

bool Functionec10e0(const char* a_path, BSStaticStringT<260>& a_name, BSStaticStringT<260>& a_ending);  // callee at 0xec10e0
