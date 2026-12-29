// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioncd32d0, types, members, methods, parameters and externals: GUESS(low)
#pragma once

#include <cstdint>

struct Sound_cd32d0;

struct Request_cd32d0
{
    unsigned char unknown00[0x40];
    std::uint32_t low;
    unsigned char unknown44[4];
    std::uint32_t high;
    unsigned char unknown4C[8];
    std::uint32_t id;

    void Deliver_cd32d0(Sound_cd32d0* sound, bool attach);
};

struct Sound_cd32d0
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0a();
    virtual void Slot0b();
    virtual void Attach_cd32d0(Request_cd32d0* request, std::uint32_t flags);

    void Stop_cd32d0(std::uint32_t flags);
};

struct Count_cd32d0
{
    std::uint32_t size;

    ~Count_cd32d0();
    void MoveItems_cd32d0(void* buffer, std::uint32_t to, std::uint32_t from, std::uint32_t count, std::uint32_t itemSize);
};

struct SoundList_cd32d0
{
    std::uint32_t capacity : 31;
    std::uint32_t local : 1;
    union
    {
        Sound_cd32d0** heap;
        Sound_cd32d0* inlineItems[4];
    };
    Count_cd32d0 count;

    Sound_cd32d0** Data_cd32d0() { return local ? inlineItems : heap; }
    Sound_cd32d0** Begin_cd32d0() { return count.size == 0 ? nullptr : Data_cd32d0(); }
    Sound_cd32d0** End_cd32d0() { return count.size == 0 ? nullptr : Data_cd32d0() + count.size; }

    void Deallocate_cd32d0();

    ~SoundList_cd32d0()
    {
        if (Data_cd32d0()) {
            Deallocate_cd32d0();
            count.size = 0;
        }
    }
};

struct Entry_cd32d0
{
    std::uint64_t key;
    std::uint32_t id;
    SoundList_cd32d0 sounds;
};

inline void Request_cd32d0::Deliver_cd32d0(Sound_cd32d0* sound, bool attach)
{
    if (attach) {
        sound->Attach_cd32d0(this, 0);
    } else {
        sound->Stop_cd32d0(0);
    }
}

// The non-trivial destructor gives each temporary end iterator its own lifetime.
struct EntryIterator_cd32d0
{
    Entry_cd32d0* item;

    explicit EntryIterator_cd32d0(Entry_cd32d0* start) : item(start) {}
    ~EntryIterator_cd32d0() {}

    bool operator!=(const EntryIterator_cd32d0& other) const { return item != other.item; }
};

struct EntryArray_cd32d0
{
    Entry_cd32d0* data;
    std::uint32_t capacity;
    std::uint32_t unknown0C;
    Count_cd32d0 count;

    EntryIterator_cd32d0 Begin_cd32d0() { return EntryIterator_cd32d0(count.size == 0 ? nullptr : data); }
    EntryIterator_cd32d0 End_cd32d0() { return EntryIterator_cd32d0(count.size == 0 ? nullptr : data + count.size); }
};

extern EntryArray_cd32d0 pending_cd32d0;

void Functioncd32d0(Request_cd32d0* request, bool attach);
