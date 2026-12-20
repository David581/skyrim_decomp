// Source exposure: binary-analysis (pinned image).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from local analysis.
// RecordUpdates, RecordUpdateData: GUESS(low); names describe observed field access and arithmetic.
// Adapted bodies: none
#pragma once

namespace RecordUpdateData
{
    struct MaskedRecord
    {
        unsigned char unk00[348];  // 00-15B
        unsigned flags;  // 15C
    };

    struct StatusRecord
    {
        unsigned char unk00[199];  // 00-C6
        unsigned char status;  // C7
    };

    struct EmbeddedRecord
    {
        unsigned char unk00[40];  // 00-27
        unsigned long long value;  // 28
    };

    struct SampleTable
    {
        unsigned char unk00[16];  // 00-0F
        const float* samples;  // 10
    };

    struct BucketTable
    {
        unsigned char unk00[8];  // 00-07
        unsigned bucketCount;  // 08
    };

    struct CursorRecord
    {
        unsigned char unk00[8];  // 00-07
        unsigned long long first;  // 08
        unsigned char unk10[8];  // 10-17
        unsigned long long* cursor;  // 18
    };

    struct DirectionRecord
    {
        unsigned char unk00[2516];  // 00-9D3
        int direction;  // 9D4
    };

    struct ThresholdRecord
    {
        unsigned char unk00[32];  // 00-1F
        int current;  // 20
        unsigned char unk24[4];  // 24-27
        int threshold;  // 28
        int previous;  // 2C
        int sample;  // 30
    };

    struct ValueTriple
    {
        unsigned long long first;  // 00
        unsigned long long second;  // 08
        unsigned long long third;  // 10
    };

    struct TripleOwner
    {
        unsigned char unk00[16];  // 00-0F
        ValueTriple values;  // 10
    };

    struct ValueLink
    {
        unsigned char unk00[40];  // 00-27
        unsigned long long* value;  // 28
    };

    struct LocalFlags
    {
        unsigned char unk00[48];  // 00-2F
        unsigned flags;  // 30
    };

    struct OverrideFlags
    {
        unsigned char unk00[34];  // 00-21
        unsigned char flags;  // 22
    };

    struct FlagRoute
    {
        unsigned char unk00[96];  // 00-5F
        OverrideFlags* target;  // 60
    };

    struct CountedRecord
    {
        unsigned char unk00[216];  // 00-D7
        unsigned count;  // D8
    };

    struct NestedValue
    {
        unsigned char unk00[24];  // 00-17
        unsigned long long value;  // 18
    };

    struct ValueBranch
    {
        unsigned char unk00[40];  // 00-27
        NestedValue* nested;  // 28
    };

    struct BranchOwner
    {
        unsigned char unk00[1304];  // 00-517
        ValueBranch* branch;  // 518
    };

    struct CoordinateSource
    {
        unsigned char unk00[64];  // 00-3F
        unsigned x;  // 40
        unsigned y;  // 44
        unsigned z;  // 48
    };

    struct CoordinateOwner
    {
        unsigned char unk00[16];  // 00-0F
        CoordinateSource* source;  // 10
    };

    struct ScaleRatios
    {
        unsigned char unk00[24];  // 00-17
        int divisor;  // 18
        int fallbackDivisor;  // 1C
        unsigned char unk20[32];  // 20-3F
        int value;  // 40
        unsigned char unk44[12];  // 44-4F
        int fallbackValue;  // 50
    };

    struct RunningTotal
    {
        unsigned char unk00[832];  // 00-33F
        float total;  // 340
    };

    struct TotalOwner
    {
        unsigned char unk00[16];  // 00-0F
        RunningTotal* accumulator;  // 10
    };

    struct ReadTable
    {
        const unsigned long long* values;  // 00
        unsigned long long count;  // 08
        unsigned char unk10[120];  // 10-87
        unsigned char flags;  // 88
    };

    struct PairedFlags
    {
        unsigned char unk00[64];  // 00-3F
        unsigned char flags;  // 40
        unsigned char unk41[1];  // 41-41
        unsigned short changed;  // 42
    };

    struct SignedSamples
    {
        unsigned char unk00[48];  // 00-2F
        signed char* samples;  // 30
        unsigned char unk38[24];  // 38-4F
        unsigned count;  // 50
    };

    struct CoordinateTarget
    {
        unsigned char unk00[200];  // 00-C7
        unsigned x;  // C8
        unsigned y;  // CC
        unsigned z;  // D0
    };

    struct CoordinateLink
    {
        unsigned char unk00[8];  // 00-07
        CoordinateTarget* destination;  // 08
    };

    struct ModeBits
    {
        unsigned char unk00[8];  // 00-07
        unsigned char flags;  // 08
    };

    struct OptionalSample
    {
        unsigned char unk00[8];  // 00-07
        unsigned char flags;  // 08
        unsigned char unk09[35];  // 09-2B
        float value;  // 2C
    };

    struct SampleGrid
    {
        unsigned char unk00[32];  // 00-1F
        int stride;  // 20
        unsigned char unk24[76];  // 24-6F
        const unsigned short* values;  // 70
        unsigned char unk78[12];  // 78-83
        float bias;  // 84
        float scale;  // 88
    };

    struct RadiusTest
    {
        float x;  // 00
        float y;  // 04
        float z;  // 08
        float radius;  // 0C
    };

    struct PointRecord
    {
        unsigned char unk00[16];  // 00-0F
        float x;  // 10
        float y;  // 14
        float z;  // 18
    };

    struct ValueUpdate
    {
        unsigned value;  // 00
        unsigned char kind;  // 04
    };

    struct UpdateTarget
    {
        unsigned char unk00[8];  // 00-07
        unsigned flags;  // 08
        unsigned char unk0C[68];  // 0C-4F
        unsigned value;  // 50
        unsigned char kind;  // 54
    };

    struct FlagNode
    {
        unsigned char unk00[8];  // 00-07
        FlagNode* next;  // 08
        unsigned char unk10[48];  // 10-3F
        unsigned short flags;  // 40
    };

    struct FlagChain
    {
        unsigned char unk00[72];  // 00-47
        FlagNode sentinel;  // 48
    };

    struct EntryStack
    {
        unsigned char unk00[24];  // 00-17
        unsigned long long* entries;  // 18
        long long count;  // 20
    };

    struct TransferBuffer
    {
        unsigned char unk00[8];  // 00-07
        unsigned char* start;  // 08
        unsigned char* cursor;  // 10
        unsigned capacity;  // 18
    };
}

class RecordUpdates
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
    static unsigned DecodeMode_d489d0(const RecordUpdateData::ModeBits* record);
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
