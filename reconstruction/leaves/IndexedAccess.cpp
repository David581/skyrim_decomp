// Source exposure: mixed (pinned image listings and project naming hints).
// Code origin: original from local analysis. Adapted bodies: none.
// SPDX-License-Identifier: CC0-1.0
// IndexedAccess, IndexOwner, IndexData: GUESS(low); descriptive grouping, field types and partial layouts.
// 0x1ba9a0 IndexedAccess::ReadField_1ba9a0
// 0xab0390 IndexedAccess::ByteAt_ab0390
// 0xab03a0 IndexedAccess::ByteAt_ab03a0
// 0xab03d0 IndexedAccess::EntryAt_ab03d0
// 0xab5aa0 IndexedAccess::ReadEntry_ab5aa0
// 0xab5fe0 IndexedAccess::WriteEntry_ab5fe0
// 0xabf500 IndexedAccess::ReadEntry_abf500
// 0xb40370 IndexedAccess::ReadItem_b40370
// 0xb40390 IndexedAccess::WriteItem_b40390
// 0xb403b0 IndexedAccess::ReadObject_b403b0
// 0xbfc670 IndexedAccess::FollowingSlot_bfc670
// 0xbfcec0 IndexedAccess::ReadShort_bfcec0
// 0xc25a90 IndexedAccess::InlineRecord_c25a90
// 0xc5f7d0 IndexedAccess::ReadByte_c5f7d0
// 0xc5fba0 IndexedAccess::RowAt_c5fba0
// 0xc60e20 IndexedAccess::ReadLinked_c60e20
// 0xc60e40 IndexedAccess::ReadLocal_c60e40
// 0xc61a20 IndexedAccess::BelowLinkedCount_c61a20
// 0xc61a30 IndexedAccess::BelowLocalCount_c61a30
// 0xc63370 IndexedAccess::WriteByte_c63370
// 0xc633f0 IndexedAccess::WriteByte_c633f0
// 0xc64d80 IndexedAccess::ReadStrided_c64d80
// 0xc652c0 IndexedAccess::LocateStrided_c652c0
// 0xc74540 IndexedAccess::ReadPointer_c74540
// 0xcb2090 IndexedAccess::ComponentAt_cb2090
// 0xcb8860 IndexedAccess::CellAt_cb8860
// 0x1010900 IndexedAccess::ReadLink_1010900
// 0x1084770 IndexedAccess::ReadKeyValue_1084770
// 0x10f3b80 IndexedAccess::ReadInlinePointer_10f3b80
// 0x1128360 IndexedAccess::WriteTag_1128360
// 0x1135e20 IndexedAccess::RecordAt_1135e20
// 0x1135e40 IndexedAccess::RecordAt_1135e40
// 0x1135e60 IndexedAccess::RecordAt_1135e60
// 0x1135e80 IndexedAccess::RecordAt_1135e80
// 0x1160e90 IndexOwner::ReadIndirect_1160e90
// 0x1178c60 IndexedAccess::Accumulate_1178c60
// 0x1178f90 IndexedAccess::ReadCounter_1178f90
// 0x117a110 IndexedAccess::WriteCounter_117a110
// 0x1384da0 IndexedAccess::LargeRecordAt_1384da0
// CI hash: 0x1ba9a0 ?ReadField_1ba9a0@IndexedAccess@@SAIPEBU?$InlineStorage@UField@IndexData@@$0CA@@IndexData@@E@Z
// CI hash: 0xab0390 ?ByteAt_ab0390@IndexedAccess@@SAPEAEPEBU?$Array@E@IndexData@@H@Z
// CI hash: 0xab03a0 ?ByteAt_ab03a0@IndexedAccess@@SAPEAEPEBU?$Array@E@IndexData@@H@Z
// CI hash: 0xab03d0 ?EntryAt_ab03d0@IndexedAccess@@SAPEAUEntry@IndexData@@PEBU?$Array@UEntry@IndexData@@@3@H@Z
// CI hash: 0xab5aa0 ?ReadEntry_ab5aa0@IndexedAccess@@SAPEAXPEBU?$Array@UEntry@IndexData@@@IndexData@@H@Z
// CI hash: 0xab5fe0 ?WriteEntry_ab5fe0@IndexedAccess@@SAXPEAU?$Array@UEntry@IndexData@@@IndexData@@HPEAX@Z
// CI hash: 0xabf500 ?ReadEntry_abf500@IndexedAccess@@SAPEAXPEBU?$Array@UEntry@IndexData@@@IndexData@@H@Z
// CI hash: 0xb40370 ?ReadItem_b40370@IndexedAccess@@SAIPEBU?$Storage@UItem@IndexData@@$0BA@@IndexData@@H@Z
// CI hash: 0xb40390 ?WriteItem_b40390@IndexedAccess@@SAXPEAU?$Storage@UItem@IndexData@@$0DA@@IndexData@@HI@Z
// CI hash: 0xb403b0 ?ReadObject_b403b0@IndexedAccess@@SAPEAXPEBU?$Storage@UItem@IndexData@@$0BA@@IndexData@@H@Z
// CI hash: 0xbfc670 ?FollowingSlot_bfc670@IndexedAccess@@SAPEAUSlot@IndexData@@PEBU?$Storage@USlot@IndexData@@$0DA@@3@H@Z
// CI hash: 0xbfcec0 ?ReadShort_bfcec0@IndexedAccess@@SAHPEBU?$Storage@F$0CA@@IndexData@@H@Z
// CI hash: 0xc25a90 ?InlineRecord_c25a90@IndexedAccess@@SAPEAU?$Element@$0DA@@IndexData@@PEAU?$InlineStorage@U?$Element@$0DA@@IndexData@@$0CA@@3@H@Z
// CI hash: 0xc5f7d0 ?ReadByte_c5f7d0@IndexedAccess@@SAIPEBU?$Storage@E$0BA@@IndexData@@H@Z
// CI hash: 0xc5fba0 ?RowAt_c5fba0@IndexedAccess@@SAPEAIPEBURows@IndexData@@H@Z
// CI hash: 0xc60e20 ?ReadLinked_c60e20@IndexedAccess@@SAPEAXPEBUCollection@IndexData@@H@Z
// CI hash: 0xc60e40 ?ReadLocal_c60e40@IndexedAccess@@SAPEAXPEBUCollection@IndexData@@H@Z
// CI hash: 0xc61a20 ?BelowLinkedCount_c61a20@IndexedAccess@@SAHPEBUCollection@IndexData@@H@Z
// CI hash: 0xc61a30 ?BelowLocalCount_c61a30@IndexedAccess@@SAHPEBUCollection@IndexData@@H@Z
// CI hash: 0xc63370 ?WriteByte_c63370@IndexedAccess@@SAXPEAU?$Storage@E$0BA@@IndexData@@HE@Z
// CI hash: 0xc633f0 ?WriteByte_c633f0@IndexedAccess@@SAXPEAU?$Storage@E$0BA@@IndexData@@HE@Z
// CI hash: 0xc64d80 ?ReadStrided_c64d80@IndexedAccess@@SAPEAXPEBUStrided@IndexData@@H@Z
// CI hash: 0xc652c0 ?LocateStrided_c652c0@IndexedAccess@@SAPEAEPEBUStrided@IndexData@@H@Z
// CI hash: 0xc74540 ?ReadPointer_c74540@IndexedAccess@@SAPEAXPEBU?$Storage@PEAX$0BI@@IndexData@@H@Z
// CI hash: 0xcb2090 ?ComponentAt_cb2090@IndexedAccess@@SAPEAMPEAMH@Z
// CI hash: 0xcb8860 ?CellAt_cb8860@IndexedAccess@@SAPEAIPEBUGrid@IndexData@@HH@Z
// CI hash: 0x1010900 ?ReadLink_1010900@IndexedAccess@@SAPEAXPEBU?$InlineStorage@ULink@IndexData@@$0KFI@@IndexData@@I@Z
// CI hash: 0x1084770 ?ReadKeyValue_1084770@IndexedAccess@@SAIPEBU?$Storage@USlot@IndexData@@$0JA@@IndexData@@I@Z
// CI hash: 0x10f3b80 ?ReadInlinePointer_10f3b80@IndexedAccess@@SAPEAXPEBXPEBU?$InlineStorage@PEAX$0BA@@IndexData@@H@Z
// CI hash: 0x1128360 ?WriteTag_1128360@IndexedAccess@@SAXPEAU?$Storage@USlot@IndexData@@$0EA@@IndexData@@HG@Z
// CI hash: 0x1135e20 ?RecordAt_1135e20@IndexedAccess@@SAPEAU?$Element@$0CA@@IndexData@@PEBU?$Array@U?$Element@$0CA@@IndexData@@@3@G@Z
// CI hash: 0x1135e40 ?RecordAt_1135e40@IndexedAccess@@SAPEAU?$Element@$0CA@@IndexData@@PEBU?$Array@U?$Element@$0CA@@IndexData@@@3@H@Z
// CI hash: 0x1135e60 ?RecordAt_1135e60@IndexedAccess@@SAPEAU?$Element@$0DA@@IndexData@@PEBU?$Array@U?$Element@$0DA@@IndexData@@@3@G@Z
// CI hash: 0x1135e80 ?RecordAt_1135e80@IndexedAccess@@SAPEAU?$Element@$0DA@@IndexData@@PEBU?$Array@U?$Element@$0DA@@IndexData@@@3@H@Z
// CI hash: 0x1160e90 ?ReadIndirect_1160e90@IndexOwner@@QEBAPEAXH@Z
// CI hash: 0x1178c60 ?Accumulate_1178c60@IndexedAccess@@SAXPEAUCounters@IndexData@@HH@Z
// CI hash: 0x1178f90 ?ReadCounter_1178f90@IndexedAccess@@SAHPEBUCounters@IndexData@@H@Z
// CI hash: 0x117a110 ?WriteCounter_117a110@IndexedAccess@@SAXPEAUCounters@IndexData@@HH@Z
// CI hash: 0x1384da0 ?LargeRecordAt_1384da0@IndexedAccess@@SAPEAU?$Element@$0EEI@@IndexData@@PEAU23@H@Z
#include "IndexedAccess.h"

using namespace IndexData;

// Select a field using the low byte of the index.
unsigned IndexedAccess::ReadField_1ba9a0(const InlineStorage<Field, 0x20>* fields, Byte index)
{
    return fields->data[index].value;
}

// Locate a byte relative to the start of the buffer.
Byte* IndexedAccess::ByteAt_ab0390(const Array<Byte>* bytes, int index)
{
    return bytes->data + index;
}

// Locate a byte relative to the start of the buffer.
Byte* IndexedAccess::ByteAt_ab03a0(const Array<Byte>* bytes, int index)
{
    return bytes->data + index;
}

// Locate an entry in the contiguous table.
Entry* IndexedAccess::EntryAt_ab03d0(const Array<Entry>* entries, int index)
{
    return entries->data + index;
}

// Read the pointer at the end of an entry.
void* IndexedAccess::ReadEntry_ab5aa0(const Array<Entry>* entries, int index)
{
    return entries->data[index].value;
}

// Replace the pointer at the end of an entry.
void IndexedAccess::WriteEntry_ab5fe0(Array<Entry>* entries, int index, void* value)
{
    entries->data[index].value = value;
}

// Read the pointer at the end of an entry.
void* IndexedAccess::ReadEntry_abf500(const Array<Entry>* entries, int index)
{
    return entries->data[index].value;
}

// Read the integer following the item pointer.
unsigned IndexedAccess::ReadItem_b40370(const Storage<Item, 0x10>* items, int index)
{
    return items->data[index].value;
}

// Set the integer in the selected item.
void IndexedAccess::WriteItem_b40390(Storage<Item, 0x30>* items, int index, unsigned value)
{
    items->data[index].value = value;
}

// Read the object pointer at the start of an item.
void* IndexedAccess::ReadObject_b403b0(const Storage<Item, 0x10>* items, int index)
{
    return items->data[index].object;
}

// Return the slot immediately after the supplied index.
Slot* IndexedAccess::FollowingSlot_bfc670(const Storage<Slot, 0x30>* slots, int index)
{
    return slots->data + (index + 1);
}

// Widen the selected signed value.
int IndexedAccess::ReadShort_bfcec0(const Storage<short, 0x20>* values, int index)
{
    return values->data[index];
}

// Select the first element of a three-element group.
Element<48>* IndexedAccess::InlineRecord_c25a90(InlineStorage<Element<48>, 0x20>* records, int index)
{
    return records->data + 3 * index;
}

// Read an unsigned byte from the buffer.
unsigned IndexedAccess::ReadByte_c5f7d0(const Storage<Byte, 0x10>* bytes, int index)
{
    return bytes->data[index];
}

// Locate the first element of a row.
unsigned* IndexedAccess::RowAt_c5fba0(const Rows* rows, int row)
{
    return rows->data + rows->width * row;
}

// Read the indexed pointer from the linked list of slots.
void* IndexedAccess::ReadLinked_c60e20(const Collection* collection, int index)
{
    return collection->list->data[index].object;
}

// Read the indexed pointer from the local slot table.
void* IndexedAccess::ReadLocal_c60e40(const Collection* collection, int index)
{
    return collection->local[index].object;
}

// Check only the upper bound of the linked table.
int IndexedAccess::BelowLinkedCount_c61a20(const Collection* collection, int index)
{
    return index < collection->list->count;
}

// Check only the upper bound of the local table.
int IndexedAccess::BelowLocalCount_c61a30(const Collection* collection, int index)
{
    return index < collection->count;
}

// Update a single byte at a signed offset.
void IndexedAccess::WriteByte_c63370(Storage<Byte, 0x10>* bytes, int index, Byte value)
{
    bytes->data[index] = value;
}

// Update a single byte at a signed offset.
void IndexedAccess::WriteByte_c633f0(Storage<Byte, 0x10>* bytes, int index, Byte value)
{
    bytes->data[index] = value;
}

// Read the pointer at the start of a variable-stride record.
void* IndexedAccess::ReadStrided_c64d80(const Strided* records, int index)
{
    return *reinterpret_cast<void* const*>(records->data + records->stride * index);
}

// Convert a record index to a byte address.
Byte* IndexedAccess::LocateStrided_c652c0(const Strided* records, int index)
{
    return records->data + records->stride * index;
}

// Select a pointer from the referenced array.
void* IndexedAccess::ReadPointer_c74540(const Storage<void*, 0x18>* entries, int index)
{
    return entries->data[index];
}

// Locate one component of the supplied sequence.
float* IndexedAccess::ComponentAt_cb2090(float* components, int index)
{
    return components + index;
}

// Map row and column to a row-major position.
unsigned* IndexedAccess::CellAt_cb8860(const Grid* grid, int row, int column)
{
    return grid->data + (row * grid->width + column);
}

// Select the first pointer of a link using an unsigned index.
void* IndexedAccess::ReadLink_1010900(const InlineStorage<Link, 0xa58>* links, unsigned index)
{
    return links->data[index].value;
}

// Use the upper portion of the key as a slot index.
unsigned IndexedAccess::ReadKeyValue_1084770(const Storage<Slot, 0x90>* slots, unsigned key)
{
    return slots->data[static_cast<Key>(key) >> 20].value;
}

// Read from the pointer array following the header.
void* IndexedAccess::ReadInlinePointer_10f3b80(const void*, const InlineStorage<void*, 0x10>* slots, int index)
{
    return slots->data[index];
}

// Update the short tag following the slot value.
void IndexedAccess::WriteTag_1128360(Storage<Slot, 0x40>* slots, int index, Word tag)
{
    slots->data[index].tag = tag;
}

// Locate a record using an unsigned short index.
Element<32>* IndexedAccess::RecordAt_1135e20(const Array<Element<32>>* records, Word index)
{
    return records->data + index;
}

// Locate a record using a signed index.
Element<32>* IndexedAccess::RecordAt_1135e40(const Array<Element<32>>* records, int index)
{
    return records->data + index;
}

// Locate a record using an unsigned short index.
Element<48>* IndexedAccess::RecordAt_1135e60(const Array<Element<48>>* records, Word index)
{
    return records->data + index;
}

// Locate a record using a signed index.
Element<48>* IndexedAccess::RecordAt_1135e80(const Array<Element<48>>* records, int index)
{
    return records->data + index;
}

// Select an entry through the referenced pointer table.
void* IndexOwner::ReadIndirect_1160e90(int index) const
{
    return entries->data[index];
}

// Apply the common scale before adjusting one counter.
void IndexedAccess::Accumulate_1178c60(Counters* counters, int index, int amount)
{
    counters->values[index] += counters->scale * amount;
}

// Read the selected counter.
int IndexedAccess::ReadCounter_1178f90(const Counters* counters, int index)
{
    return counters->values[index];
}

// Replace the selected counter.
void IndexedAccess::WriteCounter_117a110(Counters* counters, int index, int value)
{
    counters->values[index] = value;
}

// Locate one record in the supplied array.
Element<1096>* IndexedAccess::LargeRecordAt_1384da0(Element<1096>* records, int index)
{
    return records + index;
}
