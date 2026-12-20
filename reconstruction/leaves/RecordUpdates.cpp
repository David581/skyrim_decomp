// Source exposure: binary-analysis (pinned image).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from local analysis.
// RecordUpdates, RecordUpdateData: GUESS(low); names describe observed field access and arithmetic.
// Adapted bodies: none
// 0x1ee0a0 RecordUpdates::GetBucket_1ee0a0
// 0x4c3350 RecordUpdates::LinkEmbeddedValue_4c3350
// 0x561310 RecordUpdates::HasEntries_561310
// 0x570280 RecordUpdates::HasAnyFlag_570280
// 0x5ec750 RecordUpdates::RewindCursor_5ec750
// 0x6f35d0 RecordUpdates::AddToTotal_6f35d0
// 0x725d80 RecordUpdates::WriteCoordinates_725d80
// 0x75d500 RecordUpdates::SetDirection_75d500
// 0x8ee630 RecordUpdates::IsAtOrBeyondRadius_8ee630
// 0x9989c0 RecordUpdates::ReadCoordinates_9989c0
// 0xaac550 RecordUpdates::UpdateSample_aac550
// 0xac6b20 RecordUpdates::GetStatusBit_ac6b20
// 0xb3f7b0 RecordUpdates::GetScaledSample_b3f7b0
// 0xb459c0 RecordUpdates::FindEmbeddedValue_b459c0
// 0xc2cae0 RecordUpdates::SkipSpaces_c2cae0
// 0xc4ab10 RecordUpdates::ComputeRatio_c4ab10
// 0xc5fa20 RecordUpdates::GetTableSample_c5fa20
// 0xc63cd0 RecordUpdates::CountGroupsWithReserve_c63cd0
// 0xcb2080 RecordUpdates::ReadSample_cb2080
// 0xce7660 RecordUpdates::IsWhitespace_ce7660
// 0xd27aa0 RecordUpdates::ReadBranchValue_d27aa0
// 0xd489d0 RecordUpdates::DecodeMode_d489d0
// 0xe007d0 RecordUpdates::UpdateFlag_e007d0
// 0xe00970 RecordUpdates::UpdateFlag_e00970
// 0xe2fcb0 RecordUpdates::ComputeStorageSize_e2fcb0
// 0xe33220 RecordUpdates::ReadAndMark_e33220
// 0xe407a0 RecordUpdates::PeekLast_e407a0
// 0xe9f7a0 RecordUpdates::ClearHighFlags_e9f7a0
// 0x10068c0 RecordUpdates::CountAfterFirst_10068c0
// 0x110c450 RecordUpdates::ApplyRoutedFlags_110c450
// 0x11175f0 RecordUpdates::ReplaceTriple_11175f0
// 0x11a1d70 RecordUpdates::ReadOptionalSample_11a1d70
// 0x11a3540 RecordUpdates::ApplyUpdate_11a3540
// 0x11eb650 RecordUpdates::ReadShort_11eb650
// 0x11eba00 RecordUpdates::WriteWord_11eba00
// 0x1203110 RecordUpdates::ReplaceNonpositiveSamples_1203110
// 0x128eb90 RecordUpdates::CountCharacters_128eb90
// 0x128ebf0 RecordUpdates::CountWideCharacters_128ebf0
// 0x128eeb0 RecordUpdates::IsAsciiAlphanumeric_128eeb0
// 0x12b4a80 RecordUpdates::LimitCategory_12b4a80
// CI hash: 0x1ee0a0 ?GetBucket_1ee0a0@RecordUpdates@@SAIPEBUBucketTable@RecordUpdateData@@H@Z
// CI hash: 0x4c3350 ?LinkEmbeddedValue_4c3350@RecordUpdates@@SAXPEAUValueLink@RecordUpdateData@@PEAUEmbeddedRecord@3@@Z
// CI hash: 0x561310 ?HasEntries_561310@RecordUpdates@@SA_NPEBQEBUCountedRecord@RecordUpdateData@@@Z
// CI hash: 0x570280 ?HasAnyFlag_570280@RecordUpdates@@SA_NPEBUMaskedRecord@RecordUpdateData@@I@Z
// CI hash: 0x5ec750 ?RewindCursor_5ec750@RecordUpdates@@SA_NPEAUCursorRecord@RecordUpdateData@@@Z
// CI hash: 0x6f35d0 ?AddToTotal_6f35d0@RecordUpdates@@SAXPEAUTotalOwner@RecordUpdateData@@M@Z
// CI hash: 0x725d80 ?WriteCoordinates_725d80@RecordUpdates@@SAXPEAUCoordinateLink@RecordUpdateData@@PEBI@Z
// CI hash: 0x75d500 ?SetDirection_75d500@RecordUpdates@@SAXPEAUDirectionRecord@RecordUpdateData@@E@Z
// CI hash: 0x8ee630 ?IsAtOrBeyondRadius_8ee630@RecordUpdates@@SA_NPEBURadiusTest@RecordUpdateData@@PEBUPointRecord@3@@Z
// CI hash: 0x9989c0 ?ReadCoordinates_9989c0@RecordUpdates@@SAXPEBUCoordinateOwner@RecordUpdateData@@PEAI@Z
// CI hash: 0xaac550 ?UpdateSample_aac550@RecordUpdates@@SAIPEAUThresholdRecord@RecordUpdateData@@H@Z
// CI hash: 0xac6b20 ?GetStatusBit_ac6b20@RecordUpdates@@SAIPEBUStatusRecord@RecordUpdateData@@@Z
// CI hash: 0xb3f7b0 ?GetScaledSample_b3f7b0@RecordUpdates@@SAMPEBUSampleGrid@RecordUpdateData@@HH@Z
// CI hash: 0xb459c0 ?FindEmbeddedValue_b459c0@RecordUpdates@@SAPEA_KPEAUEmbeddedRecord@RecordUpdateData@@@Z
// CI hash: 0xc2cae0 ?SkipSpaces_c2cae0@RecordUpdates@@SAPEBDPEBD@Z
// CI hash: 0xc4ab10 ?ComputeRatio_c4ab10@RecordUpdates@@SAHPEBUScaleRatios@RecordUpdateData@@@Z
// CI hash: 0xc5fa20 ?GetTableSample_c5fa20@RecordUpdates@@SAMPEBUSampleTable@RecordUpdateData@@H@Z
// CI hash: 0xc63cd0 ?CountGroupsWithReserve_c63cd0@RecordUpdates@@SAII@Z
// CI hash: 0xcb2080 ?ReadSample_cb2080@RecordUpdates@@SAMPEBMH@Z
// CI hash: 0xce7660 ?IsWhitespace_ce7660@RecordUpdates@@SA_ND@Z
// CI hash: 0xd27aa0 ?ReadBranchValue_d27aa0@RecordUpdates@@SA_KPEBUBranchOwner@RecordUpdateData@@@Z
// CI hash: 0xd489d0 ?DecodeMode_d489d0@RecordUpdates@@SAIPEBUModeBits@RecordUpdateData@@@Z
// CI hash: 0xe007d0 ?UpdateFlag_e007d0@RecordUpdates@@SAXPEAUPairedFlags@RecordUpdateData@@_N@Z
// CI hash: 0xe00970 ?UpdateFlag_e00970@RecordUpdates@@SAXPEAUPairedFlags@RecordUpdateData@@_N@Z
// CI hash: 0xe2fcb0 ?ComputeStorageSize_e2fcb0@RecordUpdates@@SAIIII@Z
// CI hash: 0xe33220 ?ReadAndMark_e33220@RecordUpdates@@SA_KPEAUReadTable@RecordUpdateData@@I@Z
// CI hash: 0xe407a0 ?PeekLast_e407a0@RecordUpdates@@SA_KPEBUEntryStack@RecordUpdateData@@@Z
// CI hash: 0xe9f7a0 ?ClearHighFlags_e9f7a0@RecordUpdates@@SAXPEAUFlagChain@RecordUpdateData@@@Z
// CI hash: 0x10068c0 ?CountAfterFirst_10068c0@RecordUpdates@@SAIG@Z
// CI hash: 0x110c450 ?ApplyRoutedFlags_110c450@RecordUpdates@@SAXPEAULocalFlags@RecordUpdateData@@PEBUFlagRoute@3@I@Z
// CI hash: 0x11175f0 ?ReplaceTriple_11175f0@RecordUpdates@@SAXPEAUTripleOwner@RecordUpdateData@@PEBUValueTriple@3@@Z
// CI hash: 0x11a1d70 ?ReadOptionalSample_11a1d70@RecordUpdates@@SAIPEBUOptionalSample@RecordUpdateData@@0PEAN@Z
// CI hash: 0x11a3540 ?ApplyUpdate_11a3540@RecordUpdates@@SAXPEBUUpdateTarget@RecordUpdateData@@PEAU23@PEBUValueUpdate@3@@Z
// CI hash: 0x11eb650 ?ReadShort_11eb650@RecordUpdates@@SA_NPEAUTransferBuffer@RecordUpdateData@@PEAG@Z
// CI hash: 0x11eba00 ?WriteWord_11eba00@RecordUpdates@@SA_NPEAUTransferBuffer@RecordUpdateData@@I@Z
// CI hash: 0x1203110 ?ReplaceNonpositiveSamples_1203110@RecordUpdates@@SAXPEAUSignedSamples@RecordUpdateData@@@Z
// CI hash: 0x128eb90 ?CountCharacters_128eb90@RecordUpdates@@SA_KPEBD@Z
// CI hash: 0x128ebf0 ?CountWideCharacters_128ebf0@RecordUpdates@@SA_KPEB_W@Z
// CI hash: 0x128eeb0 ?IsAsciiAlphanumeric_128eeb0@RecordUpdates@@SA_NE@Z
// CI hash: 0x12b4a80 ?LimitCategory_12b4a80@RecordUpdates@@SAII@Z
#include "RecordUpdates.h"
#include <string.h>

using namespace RecordUpdateData;

// Reduce the signed key in the unsigned wide domain.
unsigned RecordUpdates::GetBucket_1ee0a0(const BucketTable* table, int key)
{
    return static_cast<unsigned long long>(key) % table->bucketCount;
}

// Point to the embedded value or clear the link.
void RecordUpdates::LinkEmbeddedValue_4c3350(ValueLink* link, EmbeddedRecord* record)
{
    link->value = record ? &record->value : nullptr;
}

// Require a populated slot with a nonzero count.
bool RecordUpdates::HasEntries_561310(const CountedRecord* const* slot)
{
    const auto* entry = *slot;
    if (entry) {
        return entry->count > 0;
    }
    return false;
}

// Test whether any requested flag is set.
bool RecordUpdates::HasAnyFlag_570280(const MaskedRecord* record, unsigned mask)
{
    return (record->flags & mask) != 0;
}

// Reset the cursor and test the first entry.
bool RecordUpdates::RewindCursor_5ec750(CursorRecord* record)
{
    record->cursor = &record->first;
    return *record->cursor != 0;
}

// Accumulate the amount when an accumulator is attached.
void RecordUpdates::AddToTotal_6f35d0(TotalOwner* owner, float amount)
{
    if (owner->accumulator) {
        owner->accumulator->total += amount;
    }
}

// Write the three coordinates when the link has a destination.
void RecordUpdates::WriteCoordinates_725d80(CoordinateLink* link, const unsigned* values)
{
    auto* target = link->destination;
    if (target) {
        target->x = values[0];
        target->y = values[1];
        target->z = values[2];
    }
}

// Map zero and one to opposite unit directions.
void RecordUpdates::SetDirection_75d500(DirectionRecord* record, unsigned char value)
{
    record->direction = 2 * value - 1;
}

// Compare squared distance against the squared radius.
bool RecordUpdates::IsAtOrBeyondRadius_8ee630(const RadiusTest* center, const PointRecord* point)
{
    float x = center->x - point->x;
    float y = center->y - point->y;
    float z = center->z - point->z;
    return y * y + x * x + z * z >= center->radius * center->radius;
}

// Transfer coordinates individually in axis order.
void RecordUpdates::ReadCoordinates_9989c0(const CoordinateOwner* owner, unsigned* output)
{
    const auto* source = owner->source;
    output[0] = source->x;
    output[1] = source->y;
    output[2] = source->z;
}

// Save the current value and report whether the new sample exceeds the threshold.
unsigned RecordUpdates::UpdateSample_aac550(ThresholdRecord* record, int sample)
{
    record->previous = record->current;
    record->sample = sample;
    return sample > record->threshold;
}

// Normalize any nonzero status to one.
unsigned RecordUpdates::GetStatusBit_ac6b20(const StatusRecord* record)
{
    return record->status != 0;
}

// Convert a grid sample using the scale and bias.
float RecordUpdates::GetScaledSample_b3f7b0(const SampleGrid* grid, int column, int row)
{
    return grid->values[grid->stride * row + column] * grid->scale + grid->bias;
}

// Preserve null when taking the address of the embedded value.
unsigned long long* RecordUpdates::FindEmbeddedValue_b459c0(EmbeddedRecord* record)
{
    if (record) {
        return &record->value;
    }
    return nullptr;
}

// Advance past leading spaces.
const char* RecordUpdates::SkipSpaces_c2cae0(const char* text)
{
    while (*text && *text == ' ') {
        ++text;
    }
    return text;
}

// Use the fallback fraction when the primary divisor is zero.
int RecordUpdates::ComputeRatio_c4ab10(const ScaleRatios* ratios)
{
    if (ratios->divisor) {
        return ratios->value / ratios->divisor;
    }
    return ratios->fallbackValue / ratios->fallbackDivisor;
}

// Look up a sample in the referenced array.
float RecordUpdates::GetTableSample_c5fa20(const SampleTable* table, int index)
{
    return table->samples[index];
}

// Reserve three extra groups beyond the complete groups of four.
unsigned RecordUpdates::CountGroupsWithReserve_c63cd0(unsigned count)
{
    return (count >> 2) + 3;
}

// Read one sample by signed index.
float RecordUpdates::ReadSample_cb2080(const float* samples, int index)
{
    return samples[index];
}

// Recognize space, tab and the two line separators.
bool RecordUpdates::IsWhitespace_ce7660(char ch)
{
    return ch == ' ' || ch == '\t' || ch == '\n' || ch == '\r';
}

// Return zero for a missing branch.
unsigned long long RecordUpdates::ReadBranchValue_d27aa0(const BranchOwner* record)
{
    return record->branch ? record->branch->nested->value : 0;
}

// Distinguish both bits set from the low bit alone.
unsigned RecordUpdates::DecodeMode_d489d0(const ModeBits* record)
{
    constexpr unsigned char kFirst = 0x01;
    constexpr unsigned char kSecond = 0x02;
    bool first = (record->flags & kFirst) != 0;
    bool second = (record->flags & kSecond) != 0;
    if (second && first) {
        return 2;
    }
    if (!second && first) {
        return 1;
    }
    return 0;
}

// Set or clear the flag and mark its change bit.
void RecordUpdates::UpdateFlag_e007d0(PairedFlags* record, bool enabled)
{
    constexpr unsigned char kFlag = 0x08;
    constexpr unsigned short kChanged = 0x80;
    record->flags = enabled ? record->flags | kFlag : record->flags & ~kFlag;
    record->changed |= kChanged;
}

// Set or clear the flag and mark its change bit.
void RecordUpdates::UpdateFlag_e00970(PairedFlags* record, bool enabled)
{
    constexpr unsigned char kFlag = 0x04;
    constexpr unsigned short kChanged = 0x40;
    record->flags = enabled ? record->flags | kFlag : record->flags & ~kFlag;
    record->changed |= kChanged;
}

// Round down the first storage size before adding the second group.
unsigned RecordUpdates::ComputeStorageSize_e2fcb0(unsigned firstCount, unsigned secondCount, unsigned mode)
{
    unsigned size = (mode ? 49 : 37) + 8 * firstCount;
    return (size & ~7u) + 8 * secondCount;
}

// Mark a successful lookup and return zero for an invalid index.
unsigned long long RecordUpdates::ReadAndMark_e33220(ReadTable* table, unsigned index)
{
    constexpr unsigned char kRead = 0x01;
    if (index >= table->count) {
        return 0;
    }
    auto value = table->values[index];
    table->flags |= kRead;
    return value;
}

// Validate the last index against the narrowed count before reading.
unsigned long long RecordUpdates::PeekLast_e407a0(const EntryStack* stack)
{
    long long index = stack->count - 1;
    if (index >= 0 && index < static_cast<int>(stack->count)) {
        return stack->entries[index];
    }
    return 0;
}

// Clear the high flag on every node except the sentinel.
void RecordUpdates::ClearHighFlags_e9f7a0(FlagChain* chain)
{
    constexpr unsigned short kRetained = 0x7FFF;
    for (auto* node = chain->sentinel.next; node != &chain->sentinel; node = node->next) {
        node->flags &= kRetained;
    }
}

// Exclude the first entry without underflow.
unsigned RecordUpdates::CountAfterFirst_10068c0(unsigned short count)
{
    return count > 1 ? count - 1 : 0;
}

// Apply flags to the narrow override when present or to the local record otherwise.
void RecordUpdates::ApplyRoutedFlags_110c450(LocalFlags* local, const FlagRoute* route, unsigned mask)
{
    if (route->target) {
        route->target->flags |= static_cast<unsigned char>(mask);
    } else {
        local->flags |= mask;
    }
}

// Replace all three values together.
void RecordUpdates::ReplaceTriple_11175f0(TripleOwner* record, const ValueTriple* values)
{
    record->values = *values;
}

// Widen a valid sample when the owner and output are present.
unsigned RecordUpdates::ReadOptionalSample_11a1d70(const OptionalSample* owner, const OptionalSample* sample, double* output)
{
    constexpr unsigned char kValid = 0x01;
    if (owner && sample && (sample->flags & kValid) && output) {
        *output = sample->value;
        return 1;
    }
    return 0;
}

// Update the value and kind together when both records exist.
void RecordUpdates::ApplyUpdate_11a3540(const UpdateTarget* owner, UpdateTarget* target, const ValueUpdate* update)
{
    constexpr unsigned kChanged = 0x02;
    if (owner && target) {
        target->value = update->value;
        target->kind = update->kind;
        target->flags |= kChanged;
    }
}

// Read one value and advance only if there is room.
bool RecordUpdates::ReadShort_11eb650(TransferBuffer* buffer, unsigned short* output)
{
    bool fits = buffer->cursor <= buffer->start + buffer->capacity - sizeof(unsigned short);
    if (fits) {
        memcpy(output, buffer->cursor, sizeof(*output));
        buffer->cursor += sizeof(unsigned short);
    }
    return fits;
}

// Write one value and advance only if there is room.
bool RecordUpdates::WriteWord_11eba00(TransferBuffer* buffer, unsigned value)
{
    bool fits = buffer->cursor <= buffer->start + buffer->capacity - sizeof(unsigned);
    if (fits) {
        memcpy(buffer->cursor, &value, sizeof(value));
        buffer->cursor += sizeof(unsigned);
    }
    return fits;
}

// Replace zero and negative samples with the highest signed byte.
void RecordUpdates::ReplaceNonpositiveSamples_1203110(SignedSamples* record)
{
    for (unsigned i = 0; i < record->count; ++i) {
        if (record->samples[i] <= 0) {
            record->samples[i] = 127;
        }
    }
}

// Count characters before the terminator.
unsigned long long RecordUpdates::CountCharacters_128eb90(const char* text)
{
    return strlen(text);
}

// Count wide characters before the terminator.
unsigned long long RecordUpdates::CountWideCharacters_128ebf0(const wchar_t* text)
{
    return wcslen(text);
}

// Accept ASCII letters and decimal digits.
bool RecordUpdates::IsAsciiAlphanumeric_128eeb0(unsigned char ch)
{
    return (ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z') || (ch >= '0' && ch <= '9');
}

// Retain the first three categories and group the rest together.
unsigned RecordUpdates::LimitCategory_12b4a80(unsigned category)
{
    switch (category) {
    case 0:
        return 0;
    case 1:
        return 1;
    case 2:
        return 2;
    default:
        return 3;
    }
}
