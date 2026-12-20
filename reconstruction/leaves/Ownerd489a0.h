// Source exposure: binary-analysis (pinned image).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from local analysis. Stamped as a twin of matched 0xd489d0 (leaves/RecordUpdates): source copied, names replaced by placeholders.
// RecordUpdateData: GUESS(low); names describe observed field access and arithmetic.
// Adapted bodies: none
// Functiond489a0, Ownerd489a0: GUESS(low) STANDIN
#pragma once
#include "RecordUpdates.h"
#include <string.h>

class Ownerd489a0
{
public:
    static unsigned GetBucket_1ee0a0(const RecordUpdateData::BucketTable* table, int key);
    static void LinkEmbeddedValue_4c3350(RecordUpdateData::ValueLink* link, RecordUpdateData::EmbeddedRecord* record);
    static bool HasEntries_561310(const RecordUpdateData::CountedRecord* const* slot);
    static bool HasAnyFlag_570280(const RecordUpdateData::MaskedRecord* record, unsigned mask);
    static bool RewindCursor_5ec750(RecordUpdateData::CursorRecord* record);
    static void AddToTotal_6f35d0(RecordUpdateData::TotalOwner* owner, float amount);
    static void WriteCoordinates_725d80(RecordUpdateData::CoordinateLink* link, const unsigned* values);
    static void SetDirection_75d500(RecordUpdateData::DirectionRecord* record, unsigned char value);
    static bool IsAtOrBeyondRadius_8ee630(const RecordUpdateData::RadiusTest* center, const RecordUpdateData::PointRecord* point);
    static void ReadCoordinates_9989c0(const RecordUpdateData::CoordinateOwner* owner, unsigned* output);
    static unsigned UpdateSample_aac550(RecordUpdateData::ThresholdRecord* record, int sample);
    static unsigned GetStatusBit_ac6b20(const RecordUpdateData::StatusRecord* record);
    static float GetScaledSample_b3f7b0(const RecordUpdateData::SampleGrid* grid, int column, int row);
    static unsigned long long* FindEmbeddedValue_b459c0(RecordUpdateData::EmbeddedRecord* record);
    static const char* SkipSpaces_c2cae0(const char* text);
    static int ComputeRatio_c4ab10(const RecordUpdateData::ScaleRatios* ratios);
    static float GetTableSample_c5fa20(const RecordUpdateData::SampleTable* table, int index);
    static unsigned CountGroupsWithReserve_c63cd0(unsigned count);
    static float ReadSample_cb2080(const float* samples, int index);
    static bool IsWhitespace_ce7660(char ch);
    static unsigned long long ReadBranchValue_d27aa0(const RecordUpdateData::BranchOwner* record);
    static unsigned Functiond489a0(const RecordUpdateData::ModeBits* record);
    static void UpdateFlag_e007d0(RecordUpdateData::PairedFlags* record, bool enabled);
    static void UpdateFlag_e00970(RecordUpdateData::PairedFlags* record, bool enabled);
    static unsigned ComputeStorageSize_e2fcb0(unsigned firstCount, unsigned secondCount, unsigned mode);
    static unsigned long long ReadAndMark_e33220(RecordUpdateData::ReadTable* table, unsigned index);
    static unsigned long long PeekLast_e407a0(const RecordUpdateData::EntryStack* stack);
    static void ClearHighFlags_e9f7a0(RecordUpdateData::FlagChain* chain);
    static unsigned CountAfterFirst_10068c0(unsigned short count);
    static void ApplyRoutedFlags_110c450(RecordUpdateData::LocalFlags* local, const RecordUpdateData::FlagRoute* route, unsigned mask);
    static void ReplaceTriple_11175f0(RecordUpdateData::TripleOwner* record, const RecordUpdateData::ValueTriple* values);
    static unsigned ReadOptionalSample_11a1d70(const RecordUpdateData::OptionalSample* owner, const RecordUpdateData::OptionalSample* sample, double* output);
    static void ApplyUpdate_11a3540(const RecordUpdateData::UpdateTarget* owner, RecordUpdateData::UpdateTarget* target, const RecordUpdateData::ValueUpdate* update);
    static bool ReadShort_11eb650(RecordUpdateData::TransferBuffer* buffer, unsigned short* output);
    static bool WriteWord_11eba00(RecordUpdateData::TransferBuffer* buffer, unsigned value);
    static void ReplaceNonpositiveSamples_1203110(RecordUpdateData::SignedSamples* record);
    static unsigned long long CountCharacters_128eb90(const char* text);
    static unsigned long long CountWideCharacters_128ebf0(const wchar_t* text);
    static bool IsAsciiAlphanumeric_128eeb0(unsigned char ch);
    static unsigned LimitCategory_12b4a80(unsigned category);
};

