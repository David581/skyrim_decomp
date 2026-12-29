// Source exposure: mixed (CommonLibSSE-NG array and string layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; container layouts follow CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// String_60d340, ItemArray_60d340, Allocation_60d340, ArraySize_60d340, count, FixedString_60d340, data, size, capacity: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function60d340, Info_60d340, Tag_60d340, Item_60d340, Job_60d340, Entry_60d340, EntryList_60d340, Owner_60d340, Value_60d340, object, get, Set, c_str, MoveElements, Erase, Find, Remove, Submit, Update, unk0C, unk00, unk04, text08, text18, id, text, name, key, tag, info, value, items, job, a_rhs, a_text, a_length, a_index, a_key, a_name, a_info, a_tag, a_value, a_flag, a_self, a_type, a_entries: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct String_60d340
{
    String_60d340(const String_60d340& a_rhs) : data(nullptr), size(0), capacity(0) { Set(a_rhs.c_str(), 0); }
    ~String_60d340();  // external: string release

    const char* c_str() const
    {
        if (data != nullptr) {
            return data;
        }
        // literal: OBSERVED; empty string
        return "";
    }

    bool Set(const char* a_text, std::uint32_t a_length);  // external: 0x10d710

    char*         data;      // 00
    std::uint16_t size;      // 08
    std::uint16_t capacity;  // 0A
};
static_assert(sizeof(String_60d340) == 0x10, "String_60d340 size");

struct Info_60d340
{
    std::uint32_t unk00;   // 00
    std::uint32_t unk04;   // 04
    String_60d340 text08;  // 08
    String_60d340 text18;  // 18
};
static_assert(sizeof(Info_60d340) == 0x28, "Info_60d340 size");

struct Tag_60d340
{
    Tag_60d340(const Tag_60d340& a_rhs);  // external: 0xce7ac0
    ~Tag_60d340();                        // external: 0xce7b10

    std::uint32_t id;        // 00
    char*         text;      // 08
    std::uint32_t capacity;  // 10
};
static_assert(sizeof(Tag_60d340) == 0x18, "Tag_60d340 size");

struct FixedString_60d340
{
    ~FixedString_60d340();  // external: 0xeb1100

    const char* data;  // 00
};

struct Item_60d340
{
    FixedString_60d340 name;  // 00
    std::uint64_t      key;   // 08
    Tag_60d340         tag;   // 10
};
static_assert(sizeof(Item_60d340) == 0x28, "Item_60d340 size");

struct Allocation_60d340
{
    Item_60d340** data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};

struct ArraySize_60d340
{
    std::uint32_t size() const { return count; }

    void MoveElements(void* a_data, std::uint32_t a_to, std::uint32_t a_from, std::uint32_t a_count,
        std::uint32_t a_elementSize);  // external: 0xce0980

    std::uint32_t count;  // 00
};

struct ItemArray_60d340 : public Allocation_60d340, public ArraySize_60d340
{
    void Remove(const std::uint64_t& a_key)
    {
        for (std::uint32_t i = 0; i < size(); ++i) {
            Item_60d340* item = data[i];
            if (item->key == a_key) {
                Erase(i);
                delete item;
                break;
            }
        }
    }

    void Erase(std::uint32_t a_index)
    {
        if (size() == 1) {
            if (data != nullptr) {
                count = 0;
            }
        } else {
            MoveElements(data, a_index, a_index + 1, size() - a_index - 1, sizeof(Item_60d340*));
            --count;
        }
    }
};
static_assert(sizeof(ItemArray_60d340) == 0x18, "ItemArray_60d340 size");

struct Value_60d340
{
    void* get() const { return object; }

    void* object;  // 00
};

struct Job_60d340
{
    Item_60d340* Find(std::uint64_t a_key) const
    {
        for (std::uint32_t i = 0; i < items.count; ++i) {
            if (items.data[i]->key == a_key) {
                return items.data[i];
            }
        }
        return nullptr;
    }

    void Submit(const char* a_name, Info_60d340 a_info, Tag_60d340 a_tag, void* a_value,
        bool a_flag);  // external: 0x60c550
    void Update();  // external: 0x60c100

    std::uint64_t    unk00;  // 00
    ItemArray_60d340 items;  // 08
};
static_assert(offsetof(Job_60d340, items) == 0x08, "Job_60d340::items offset");

struct Entry_60d340
{
    std::uint64_t key;    // 00
    Info_60d340   info;   // 08
    Value_60d340  value;  // 30
    Tag_60d340    tag;    // 38
};
static_assert(sizeof(Entry_60d340) == 0x50, "Entry_60d340 size");

struct EntryList_60d340
{
    Entry_60d340* data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
};
static_assert(offsetof(EntryList_60d340, size) == 0x10, "EntryList_60d340::size offset");

struct Owner_60d340
{
    Job_60d340* job;  // 00
};

// Submits and drops the queued item of every listed entry, then updates the job.
void Function60d340(Owner_60d340* a_self, std::uint32_t a_type, void*, EntryList_60d340* a_entries);  // compared: 0x60d340
