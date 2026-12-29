// Source exposure: binary-analysis (pinned image listings and project boundary metadata).
// Code origin: original from local analysis. Adapted bodies: none.
// SPDX-License-Identifier: CC0-1.0
// TableQueries, QueryData: GUESS(low); descriptive names and partial layouts.
// 0xab2590 TableQueries::InvertedMask_ab2590
// 0x10a7b70 TableQueries::SamePointer_10a7b70
// 0xc60f90 TableQueries::Quotient_c60f90
// 0xc5b3f0 TableQueries::Empty_c5b3f0
// 0x180680 TableQueries::TestBit_180680
// 0xfc4f90 TableQueries::Remainder_fc4f90
// 0xcb8880 TableQueries::Sample_cb8880
// 0x10ca70 TableQueries::TextData_10ca70
// 0x6fd9c0 TableQueries::Increment_6fd9c0
// 0xecd410 TableQueries::Acquire_ecd410
// 0x806d70 TableQueries::First_806d70
// 0x159b510 TableQueries::Transfer_159b510
// 0x109c4a0 TableQueries::RelativeAddress_109c4a0
// 0x15896d0 TableQueries::NormalizeFlags_15896d0
// 0xb80a60 TableQueries::SetRange_b80a60
// 0x1620550 TableQueries::Name_1620550
// 0xb656d0 TableQueries::SelectBit_b656d0
// 0x71fe60 TableQueries::ClearLink_71fe60
// 0x158dac0 TableQueries::FilterFlags_158dac0
// 0x76ac10 TableQueries::Enabled_76ac10
// 0xb3f7e0 TableQueries::GridSample_b3f7e0
// 0x724660 TableQueries::HasFlags_724660
// 0x5ec770 TableQueries::Advance_5ec770
// 0xe7d560 TableQueries::HashPair_e7d560
// 0xddba90 TableQueries::AdjustedLength_ddba90
// 0xcb8890 TableQueries::MatrixSample_cb8890
// 0xd3ae20 TableQueries::LastId_d3ae20
// 0x12a3740 TableQueries::Initialize_12a3740
// 0x1574900 TableQueries::LastWeight_1574900
// 0x1048960 TableQueries::OptionValue_1048960
// 0xacaec0 TableQueries::LookupValue_acaec0
// 0xec54c0 TableQueries::Contains_ec54c0
// 0xded460 TableQueries::ModeFlag_ded460
// 0x7024f0 TableQueries::CopyTriple_7024f0
// 0x11eb710 TableQueries::ReadNext_11eb710
// 0x4a16a0 TableQueries::SwapByteOrder_4a16a0
// 0x15b9330 TableQueries::RequiredSize_15b9330
// 0x12b4b00 TableQueries::ModeMask_12b4b00
// 0x16007b0 TableQueries::OwnerName_16007b0
// 0xa91460 TableQueries::GetText_a91460
// CI hash: 0x10ca70 ?TextData_10ca70@TableQueries@@SAPEBDPEBUText@QueryData@@@Z
// CI hash: 0x180680 ?TestBit_180680@TableQueries@@SA_NPEBUTestBitData@QueryData@@I@Z
// CI hash: 0x4a16a0 ?SwapByteOrder_4a16a0@TableQueries@@SAXPEAUHeader@QueryData@@@Z
// CI hash: 0x5ec770 ?Advance_5ec770@TableQueries@@SA_NPEAUAdvanceData@QueryData@@@Z
// CI hash: 0x6fd9c0 ?Increment_6fd9c0@TableQueries@@SAXPEBUIncrementData@QueryData@@I@Z
// CI hash: 0x7024f0 ?CopyTriple_7024f0@TableQueries@@SAXPEBUCopyTripleData@QueryData@@PEBUTriple@3@@Z
// CI hash: 0x71fe60 ?ClearLink_71fe60@TableQueries@@SAXPEBUClearLinkData@QueryData@@@Z
// CI hash: 0x724660 ?HasFlags_724660@TableQueries@@SA_NPEBUHasFlagsData@QueryData@@E@Z
// CI hash: 0x76ac10 ?Enabled_76ac10@TableQueries@@SA_NPEBUEnabledData@QueryData@@@Z
// CI hash: 0x806d70 ?First_806d70@TableQueries@@SAPEAXPEBUList@QueryData@@@Z
// CI hash: 0xa91460 ?GetText_a91460@TableQueries@@SAPEBDPEBUGetTextData@QueryData@@@Z
// CI hash: 0xab2590 ?InvertedMask_ab2590@TableQueries@@SAIPEBUInvertedMaskData@QueryData@@@Z
// CI hash: 0xacaec0 ?LookupValue_acaec0@TableQueries@@SAPEAXPEBULookup@QueryData@@@Z
// CI hash: 0xb3f7e0 ?GridSample_b3f7e0@TableQueries@@SAMPEBUSamples@QueryData@@HH@Z
// CI hash: 0xb656d0 ?SelectBit_b656d0@TableQueries@@SAXPEAUSelectBitData@QueryData@@I@Z
// CI hash: 0xb80a60 ?SetRange_b80a60@TableQueries@@SAXPEBUSampleValue@QueryData@@PEAURangeOwner@3@@Z
// CI hash: 0xc5b3f0 ?Empty_c5b3f0@TableQueries@@SAHPEBQEBX@Z
// CI hash: 0xc60f90 ?Quotient_c60f90@TableQueries@@SAHPEBUDivision@QueryData@@@Z
// CI hash: 0xcb8880 ?Sample_cb8880@TableQueries@@SAMPEBUSampleData@QueryData@@H@Z
// CI hash: 0xcb8890 ?MatrixSample_cb8890@TableQueries@@SAMPEBUMatrix@QueryData@@HH@Z
// CI hash: 0xd3ae20 ?LastId_d3ae20@TableQueries@@SAHPEBUEntryList@QueryData@@@Z
// CI hash: 0xddba90 ?AdjustedLength_ddba90@TableQueries@@SAHPEBUPositionOwner@QueryData@@@Z
// CI hash: 0xded460 ?ModeFlag_ded460@TableQueries@@SAEPEBUModes@QueryData@@H@Z
// CI hash: 0xe7d560 ?HashPair_e7d560@TableQueries@@SA_KPEBXPEBE@Z
// CI hash: 0xec54c0 ?Contains_ec54c0@TableQueries@@SA_NPEBUIds@QueryData@@I@Z
// CI hash: 0xecd410 ?Acquire_ecd410@TableQueries@@SA_NPEAUAcquireData@QueryData@@@Z
// CI hash: 0xfc4f90 ?Remainder_fc4f90@TableQueries@@SAIPEBURemainderData@QueryData@@_K@Z
// CI hash: 0x1048960 ?OptionValue_1048960@TableQueries@@SAIPEBUOptions@QueryData@@@Z
// CI hash: 0x109c4a0 ?RelativeAddress_109c4a0@TableQueries@@SAPEBEPEBURelative@QueryData@@@Z
// CI hash: 0x10a7b70 ?SamePointer_10a7b70@TableQueries@@SA_NPEBX0@Z
// CI hash: 0x11eb710 ?ReadNext_11eb710@TableQueries@@SA_NPEAUReader@QueryData@@PEA_K@Z
// CI hash: 0x12a3740 ?Initialize_12a3740@TableQueries@@SAPEAUNamed@QueryData@@PEAU23@PEAX@Z
// CI hash: 0x12b4b00 ?ModeMask_12b4b00@TableQueries@@SAII@Z
// CI hash: 0x1574900 ?LastWeight_1574900@TableQueries@@SAMPEBUPointList@QueryData@@@Z
// CI hash: 0x15896d0 ?NormalizeFlags_15896d0@TableQueries@@SAII@Z
// CI hash: 0x158dac0 ?FilterFlags_158dac0@TableQueries@@SAII@Z
// CI hash: 0x159b510 ?Transfer_159b510@TableQueries@@SAPEAPEAXPEAPEAX0@Z
// CI hash: 0x15b9330 ?RequiredSize_15b9330@TableQueries@@SAII@Z
// CI hash: 0x16007b0 ?OwnerName_16007b0@TableQueries@@SAPEBDPEBUNameData@QueryData@@@Z
// CI hash: 0x1620550 ?Name_1620550@TableQueries@@SAPEBDPEBUNameData@QueryData@@@Z
#include "TableQueries.h"

using namespace QueryData;

// Invert all mask bits.
unsigned TableQueries::InvertedMask_ab2590(const InvertedMaskData* state)
{
    return ~state->value;
}

// Compare the identities of the two objects.
bool TableQueries::SamePointer_10a7b70(const void* left, const void* right)
{
    return right == left;
}

// Divide the signed numerator by the stored divisor.
int TableQueries::Quotient_c60f90(const Division* values)
{
    return values->numerator / values->denominator;
}

// Report whether the pointer slot is empty.
int TableQueries::Empty_c5b3f0(const void* const* slot)
{
    return *slot == nullptr;
}

// Check one bit in the stored mask.
bool TableQueries::TestBit_180680(const TestBitData* state, unsigned bit)
{
    return (state->value & (1u << bit)) != 0;
}

// Reduce the low 32 bits of an input value modulo the stored divisor.
unsigned TableQueries::Remainder_fc4f90(const RemainderData* state, unsigned long long input)
{
    return static_cast<unsigned>(input) % state->value;
}

// Read a sample at a signed index.
float TableQueries::Sample_cb8880(const SampleData* state, int index)
{
    return state->value[index];
}

// Use the inline buffer for short strings.
const char* TableQueries::TextData_10ca70(const Text* text)
{
    if (text->capacity >= 16) { return text->buffer.external; }
    return text->buffer.local;
}

// Apply the increment only when the counter exists.
void TableQueries::Increment_6fd9c0(const IncrementData* state, unsigned amount)
{
    if (state->target) { state->target->count += amount; }
}

// Claim an idle slot with one atomic transition.
bool TableQueries::Acquire_ecd410(AcquireData* state)
{
    // Compare and set ownership atomically.
    return _InterlockedCompareExchange(&state->busy, 1, 0) == 0;
}

// Read the first entry when the list is nonempty.
void* TableQueries::First_806d70(const List* list)
{
    if (!list->count) { return nullptr; }
    return list->entries[0];
}

// Move the stored pointer and clear the source.
void** TableQueries::Transfer_159b510(void** source, void** out)
{
    void* value = *source;
    *source = nullptr;
    *out = value;
    return out;
}

// Resolve a signed object-relative offset for the supported kind.
const Byte* TableQueries::RelativeAddress_109c4a0(const Relative* item)
{
    if (item->kind == 1) { return reinterpret_cast<const Byte*>(item) + item->offset; }
    return nullptr;
}

// Keep the second bit only when the third is set, clear the six bits above them, and enable the low bit.
unsigned TableQueries::NormalizeFlags_15896d0(unsigned flags)
{
    const unsigned keptBit = (flags & 4u) ? 2u : 0u;
    return (flags & (0xfffffe05u | keptBit)) | 1u;
}

// Set both endpoints to the supplied value.
void TableQueries::SetRange_b80a60(const SampleValue* source, RangeOwner* owner)
{
    Range* bounds = owner->bounds;
    bounds->low = source->value;
    bounds->high = source->value;
}

// Return the owner name from its short or external storage.
const char* TableQueries::Name_1620550(const NameData* state)
{
    const Text& text = state->owner->name;
    return text.capacity < 16 ? text.buffer.local : text.buffer.external;
}

// Replace the byte mask with a single selected bit.
void TableQueries::SelectBit_b656d0(SelectBitData* state, unsigned index)
{
    state->mask = static_cast<Byte>(1u << index);
}

// Clear the link when the target exists.
void TableQueries::ClearLink_71fe60(const ClearLinkData* state)
{
    if (state->target) { state->target->link = nullptr; }
}

// Conditionally clear the fourth bit and always clear bit 24.
unsigned TableQueries::FilterFlags_158dac0(unsigned flags)
{
    if (!(flags & 0x8000u)) { flags &= ~8u; }
    return flags & ~(1u << 24);
}

// Default to enabled in the absence of a target.
bool TableQueries::Enabled_76ac10(const EnabledData* state)
{
    if (state->target) { return (state->target->flags & 1) != 0; }
    return true;
}

// Locate a sample by row and column.
float TableQueries::GridSample_b3f7e0(const Samples* grid, int x, int y)
{
    return grid->data[y * grid->width + x];
}

// Require a target with at least one selected flag.
bool TableQueries::HasFlags_724660(const HasFlagsData* state, Byte mask)
{
    return state->target && (state->target->flags & mask) != 0;
}

// Advance the cursor and indicate whether another node exists.
bool TableQueries::Advance_5ec770(AdvanceData* state)
{
    if (state->current) { state->current = state->current->next; }
    return state->current != nullptr;
}

// Hash the two input bytes from the last to the first; the first argument, the hash object, is not used.
Size TableQueries::HashPair_e7d560(const void*, const Byte* data)
{
    Size hash = 5381;
    for (Size i = 2; i > 0; --i) {
        hash = hash * 65599 + data[i - 1];
    }
    return hash;
}

// Prefer the external position when computing the adjusted span.
int TableQueries::AdjustedLength_ddba90(const PositionOwner* owner)
{
    const Position* p = owner->external ? owner->external : &owner->local;
    return p->end - p->start + p->offset;
}

// Calculate the row displacement at pointer width.
float TableQueries::MatrixSample_cb8890(const Matrix* matrix, int row, int column)
{
    return matrix->values[static_cast<long long>(matrix->stride) * row + column];
}

// Return the last identifier or the empty sentinel.
int TableQueries::LastId_d3ae20(const EntryList* list)
{
    return list->count ? list->entries[list->count - 1]->id : -1;
}

// Associate the owner and initialize an empty inline name.
Named* TableQueries::Initialize_12a3740(Named* record, void* owner)
{
    record->owner = owner;
    record->index = 0;
    record->name.length = 0;
    record->name.capacity = 15;
    record->name.buffer.local[0] = 0;
    return record;
}

// Return the final weight or zero for an empty sequence.
float TableQueries::LastWeight_1574900(const PointList* list)
{
    return list->count ? list->points[list->count - 1].weight : 0.0f;
}

// Prefer the primary option and default to zero when neither exists.
unsigned TableQueries::OptionValue_1048960(const Options* options)
{
    if (options->primary) { return options->primary->value; }
    if (options->fallback) { return options->fallback->value; }
    return 0;
}

// Use the provider only if the direct value is absent.
void* TableQueries::LookupValue_acaec0(const Lookup* lookup)
{
    if (lookup->local) { return lookup->local; }
    const Fallback* fallback = lookup->provider->fallback;
    return fallback ? fallback->value : nullptr;
}

// Search the six stored identifiers.
bool TableQueries::Contains_ec54c0(const Ids* ids, unsigned value)
{
    for (unsigned i = 0; i < 6; ++i) {
        if (ids->values[i] == value) { return true; }
    }
    return false;
}

// Select the flag for a supported kind.
Byte TableQueries::ModeFlag_ded460(const Modes* modes, int kind)
{
    switch (kind) {
    case 20: return modes->special;
    case 144: return modes->regular;
    case 145: return modes->alternate;
    default: return 0;
    }
}

// Copy three components into the optional destination.
void TableQueries::CopyTriple_7024f0(const CopyTripleData* state, const Triple* input)
{
    if (state->target) {
        Triple& out = state->target->value;
        out.x = input->x;
        out.y = input->y;
        out.z = input->z;
    }
}

// Consume a complete entry when one remains.
bool TableQueries::ReadNext_11eb710(Reader* reader, Size* out)
{
    const bool valid = reader->cursor <= reader->base + reader->length - sizeof(Size);
    if (valid) {
        *out = *reinterpret_cast<const Size*>(reader->cursor);
        reader->cursor += sizeof(Size);
    }
    return valid;
}

// Reverse the byte order of the three short and two wide fields.
void TableQueries::SwapByteOrder_4a16a0(Header* header)
{
    // Reverse this field independently.
    header->first = _byteswap_ushort(header->first);
    // Reverse this field independently.
    header->second = _byteswap_ushort(header->second);
    // Reverse this field independently.
    header->third = _byteswap_ushort(header->third);
    // Reverse this field independently.
    header->length = _byteswap_ulong(header->length);
    // Reverse this field independently.
    header->offset = _byteswap_ulong(header->offset);
}

// Account for fixed overhead and the three length-dependent terms.
unsigned TableQueries::RequiredSize_15b9330(unsigned length)
{
    return length + (length >> 14) + (length >> 25) + ((length >> 12) + 13);
}

// Map the first two modes to their masks and select both bits otherwise.
unsigned TableQueries::ModeMask_12b4b00(unsigned mode)
{
    switch (mode) {
    case 0: return 0;
    case 1: return 1;
    default: return 3;
    }
}

// Resolve the owner name from inline or allocated storage.
const char* TableQueries::OwnerName_16007b0(const NameData* state)
{
    const Text& text = state->owner->name;
    return text.capacity < 16 ? text.buffer.local : text.buffer.external;
}

// Select the external buffer when inline capacity has been exceeded.
const char* TableQueries::GetText_a91460(const GetTextData* state)
{
    return state->text.capacity < 16 ? state->text.buffer.local : state->text.buffer.external;
}
