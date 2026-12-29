// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Entry_e6f050, Table_e6f050, HashSet_e6f050, Iterator, State_e6f050, Batch_e6f050, Renderer_e6f050, Item_e6f050, Device_e6f050, Context_e6f050, Functione6f050: GUESS(low)
// next, phase, entryCount, sizeMask, set, index, table, object, flag, data, size, batch, owner, device, renderer, E, Begin, IsEnd, Next, Get, kEmptySlot: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// One slot of the hash set; next is -2 while the slot is empty.
struct Entry_e6f050
{
    std::ptrdiff_t next;      // 00
    std::uint64_t  unk08[2];  // 08
    std::uint32_t  phase;     // 18
    std::uint32_t  unk1C;     // 1C
    std::uint32_t  unk20;     // 20
    std::uint32_t  unk24;     // 24
    std::uint32_t  unk28;     // 28
    void*          unk30;     // 30
    std::uint32_t  unk38;     // 38
};
static_assert(sizeof(Entry_e6f050) == 0x40, "Entry_e6f050 size");

// Header of the hash table; the slots follow it.
struct Table_e6f050
{
    Entry_e6f050& E(std::size_t a_index)
    {
        return reinterpret_cast<Entry_e6f050*>(this + 1)[a_index];
    }

    std::size_t entryCount;  // 00
    std::size_t sizeMask;    // 08
};

struct HashSet_e6f050
{
    static constexpr std::ptrdiff_t kEmptySlot = -2;

    struct Iterator
    {
        bool IsEnd() const
        {
            return !set || !set->table || index > static_cast<std::ptrdiff_t>(set->table->sizeMask);
        }

        void Next()
        {
            if (index <= static_cast<std::ptrdiff_t>(set->table->sizeMask)) {
                ++index;
                while (static_cast<std::size_t>(index) <= set->table->sizeMask && set->table->E(index).next == kEmptySlot) {
                    ++index;
                }
            }
        }

        Entry_e6f050& Get() const
        {
            return set->table->E(index);
        }

        HashSet_e6f050* set;    // 00
        std::ptrdiff_t  index;  // 08
    };

    Iterator Begin()
    {
        Iterator it;
        if (!table) {
            it.set = nullptr;
            it.index = 0;
        } else {
            it.index = 0;
            while (static_cast<std::size_t>(it.index) <= table->sizeMask && table->E(it.index).next == kEmptySlot) {
                ++it.index;
            }
            it.set = this;
        }
        return it;
    }

    Table_e6f050* table;  // 00
};

struct State_e6f050
{
    void* object;  // 00
    bool  flag;    // 08
};

struct Batch_e6f050
{
    HashSet_e6f050 set;       // 00
    void*          data;      // 08
    std::size_t    size;      // 10
    std::uint64_t  unk18[4];  // 18
    std::uint64_t  unk38[2];  // 38
    std::uint64_t  unk48;     // 48
};

struct Renderer_e6f050
{
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void Unk_0E();
    virtual void Unk_0F();
    virtual void Unk_10(void* a_arg5);  // 10
    virtual void Unk_11();
    virtual void Unk_12();
    virtual void Unk_13();
    virtual void Unk_14();
    virtual void Unk_15();
    virtual void Unk_16();
    virtual void Unk_17();
    virtual void Unk_18();
    virtual void Unk_19();
    virtual void Unk_1A();
    virtual void Unk_1B();
    virtual void Unk_1C();
    virtual void Unk_1D();
    virtual void Unk_1E();
    virtual void Unk_1F();
    virtual void Unk_20();
    virtual void Unk_21();
    virtual void Unk_22();
    virtual void Unk_23();
    virtual void Unk_24();
    virtual void Unk_25();
    virtual void Unk_26(void* a_data, std::uint32_t a_size, std::uint32_t a_value20, std::uint32_t a_value28, void* a_value30, void* a_arg4, State_e6f050* a_state);  // 26
    virtual void Unk_27(void* a_data, std::uint32_t a_size, std::uint32_t a_value20, std::uint32_t a_value28, void* a_value30, void* a_arg4, std::uint64_t* a_value48, State_e6f050* a_state);  // 27
};

struct Item_e6f050
{
    std::uint64_t unk00[2];  // 00
    Batch_e6f050* batch;     // 10
    const void*   owner;     // 18
};

struct Device_e6f050
{
    std::uint64_t    unk00[3];  // 00
    Renderer_e6f050* renderer;  // 18
};

struct Context_e6f050
{
    std::uint64_t  unk00[13];  // 00
    Device_e6f050* device;     // 68
};

void Functione6f050(const void* a_owner, Item_e6f050* a_item, Context_e6f050* a_context, void* a_arg4, void* a_arg5);
