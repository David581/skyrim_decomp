// Source exposure: mixed (pinned image listings and project naming hints).
// Code origin: original from local analysis. Adapted bodies: none.
// SPDX-License-Identifier: CC0-1.0
// IndexedAccess, IndexOwner, IndexData: GUESS(low); descriptive grouping, field types and partial layouts.
#pragma once

namespace IndexData
{
    using Byte = unsigned char;
    using Word = unsigned short;
    using Key = unsigned long long;

    // Extents here describe the element stride. The payload is unknown.
    template<unsigned Size>
    struct Element
    {
        Byte unknown[Size];  // 00
    };

    template<class T>
    struct Array
    {
        T* data;  // 00
    };

    template<class T, unsigned Offset>
    struct Storage
    {
        Byte unknown[Offset];  // 00
        T* data;               // Offset
    };

    // A trailing array denotes the start of variable storage. Its count is unknown.
    template<class T, unsigned Offset>
    struct InlineStorage
    {
        Byte unknown[Offset];  // 00
        T data[1];             // Offset
    };

    struct Entry
    {
        Byte unknown[0x10];  // 00
        void* value;         // 10
    };
    struct Item
    {
        void* object;        // 00
        unsigned value;      // 08
        Byte unknown[0x14];  // 0C
    };
    struct Slot
    {
        void* object;      // 00
        unsigned value;    // 08
        Word tag;          // 0C
        Word unknown;      // 0E
    };
    struct Field
    {
        unsigned value;      // 00
        Byte unknown[0x14];  // 04
    };
    struct Link
    {
        void* value;         // 00
        Byte unknown[0x28];  // 08
    };
    struct Grid
    {
        unsigned* data;      // 00
        Byte unknown[0xc];   // 08
        int width;           // 14
    };
    struct Rows
    {
        Byte unknown00[0x10];  // 00
        unsigned* data;        // 10
        Byte unknown18[0x10];  // 18
        int width;             // 28
    };
    struct Strided
    {
        Byte unknown00[0x18];  // 00
        Byte* data;            // 18
        Byte unknown20[4];     // 20
        int stride;            // 24
    };
    struct SlotList
    {
        Byte unknown[0x10];  // 00
        Slot* data;          // 10
        int count;           // 18
    };
    struct Collection
    {
        Byte unknown[0x10];  // 00
        SlotList* list;      // 10
        Slot* local;         // 18
        int count;           // 20
    };
    struct Counters
    {
        Byte unknown[0x40];  // 00
        int scale;           // 40
        int values[1];       // 44, trailing storage
    };
}

class IndexOwner
{
public:
    void* ReadIndirect_1160e90(int index) const;

private:
    IndexData::Byte unknown[0x10];      // 00
    IndexData::Array<void*>* entries;   // 10
};

class IndexedAccess
{
public:
    static unsigned ReadField_1ba9a0(const IndexData::InlineStorage<IndexData::Field, 0x20>* fields, IndexData::Byte index);
    static IndexData::Byte* ByteAt_ab0390(const IndexData::Array<IndexData::Byte>* bytes, int index);
    static IndexData::Byte* ByteAt_ab03a0(const IndexData::Array<IndexData::Byte>* bytes, int index);
    static IndexData::Entry* EntryAt_ab03d0(const IndexData::Array<IndexData::Entry>* entries, int index);
    static void* ReadEntry_ab5aa0(const IndexData::Array<IndexData::Entry>* entries, int index);
    static void WriteEntry_ab5fe0(IndexData::Array<IndexData::Entry>* entries, int index, void* value);
    static void* ReadEntry_abf500(const IndexData::Array<IndexData::Entry>* entries, int index);
    static unsigned ReadItem_b40370(const IndexData::Storage<IndexData::Item, 0x10>* items, int index);
    static void WriteItem_b40390(IndexData::Storage<IndexData::Item, 0x30>* items, int index, unsigned value);
    static void* ReadObject_b403b0(const IndexData::Storage<IndexData::Item, 0x10>* items, int index);
    static IndexData::Slot* FollowingSlot_bfc670(const IndexData::Storage<IndexData::Slot, 0x30>* slots, int index);
    static int ReadShort_bfcec0(const IndexData::Storage<short, 0x20>* values, int index);
    static IndexData::Element<48>* InlineRecord_c25a90(IndexData::InlineStorage<IndexData::Element<48>, 0x20>* records, int index);
    static unsigned ReadByte_c5f7d0(const IndexData::Storage<IndexData::Byte, 0x10>* bytes, int index);
    static unsigned* RowAt_c5fba0(const IndexData::Rows* rows, int row);
    static void* ReadLinked_c60e20(const IndexData::Collection* collection, int index);
    static void* ReadLocal_c60e40(const IndexData::Collection* collection, int index);
    static int BelowLinkedCount_c61a20(const IndexData::Collection* collection, int index);
    static int BelowLocalCount_c61a30(const IndexData::Collection* collection, int index);
    static void WriteByte_c63370(IndexData::Storage<IndexData::Byte, 0x10>* bytes, int index, IndexData::Byte value);
    static void WriteByte_c633f0(IndexData::Storage<IndexData::Byte, 0x10>* bytes, int index, IndexData::Byte value);
    static void* ReadStrided_c64d80(const IndexData::Strided* records, int index);
    static IndexData::Byte* LocateStrided_c652c0(const IndexData::Strided* records, int index);
    static void* ReadPointer_c74540(const IndexData::Storage<void*, 0x18>* entries, int index);
    static float* ComponentAt_cb2090(float* components, int index);
    static unsigned* CellAt_cb8860(const IndexData::Grid* grid, int row, int column);
    static void* ReadLink_1010900(const IndexData::InlineStorage<IndexData::Link, 0xa58>* links, unsigned index);
    static unsigned ReadKeyValue_1084770(const IndexData::Storage<IndexData::Slot, 0x90>* slots, unsigned key);
    static void* ReadInlinePointer_10f3b80(const void*, const IndexData::InlineStorage<void*, 0x10>* slots, int index);
    static void WriteTag_1128360(IndexData::Storage<IndexData::Slot, 0x40>* slots, int index, IndexData::Word tag);
    static IndexData::Element<32>* RecordAt_1135e20(const IndexData::Array<IndexData::Element<32>>* records, IndexData::Word index);
    static IndexData::Element<32>* RecordAt_1135e40(const IndexData::Array<IndexData::Element<32>>* records, int index);
    static IndexData::Element<48>* RecordAt_1135e60(const IndexData::Array<IndexData::Element<48>>* records, IndexData::Word index);
    static IndexData::Element<48>* RecordAt_1135e80(const IndexData::Array<IndexData::Element<48>>* records, int index);
    static void Accumulate_1178c60(IndexData::Counters* counters, int index, int amount);
    static int ReadCounter_1178f90(const IndexData::Counters* counters, int index);
    static void WriteCounter_117a110(IndexData::Counters* counters, int index, int value);
    static IndexData::Element<1096>* LargeRecordAt_1384da0(IndexData::Element<1096>* records, int index);
};
