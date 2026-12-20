// Source exposure: binary-analysis (pinned image listings and project boundary metadata).
// Code origin: original from local analysis. Adapted bodies: none.
// SPDX-License-Identifier: CC0-1.0
// TableQueries, QueryData: GUESS(low); descriptive names and partial layouts.
#pragma once
#include <intrin.h>

namespace QueryData
{
    using Byte = unsigned char;
    using Size = unsigned long long;

    union TextBuffer
    {
        char local[16];
        char* external;
    };

    struct InvertedMaskData
    {
        Byte unknown00[0x10];  // 00
        unsigned value;  // 10
    };

    struct Division
    {
        Byte unknown00[0x18];  // 00
        int numerator;  // 18
        Byte unknown1C[0xc];  // 1C
        int denominator;  // 28
    };

    struct TestBitData
    {
        Byte unknown00[0x10];  // 00
        unsigned short value;  // 10
    };

    struct RemainderData
    {
        Byte unknown00[0x10];  // 00
        unsigned value;  // 10
    };

    struct SampleData
    {
        float* value;  // 00
    };

    struct Text
    {
        TextBuffer buffer;  // 00
        Size length;  // 10
        Size capacity;  // 18
    };

    struct IncrementTarget
    {
        Byte unknown00[0x390];  // 00
        unsigned count;  // 390
    };

    struct IncrementData
    {
        Byte unknown00[0x10];  // 00
        IncrementTarget* target;  // 10
    };

    struct AcquireData
    {
        Byte unknown00[0x8];  // 00
        long busy;  // 08
    };

    struct List
    {
        Byte unknown00[0x8];  // 00
        void** entries;  // 08
        Byte unknown10[0x8];  // 10
        unsigned count;  // 18
    };

    struct Relative
    {
        Byte unknown00[0x20];  // 00
        signed char offset;  // 20
        Byte unknown21[0x7];  // 21
        Byte kind;  // 28
    };

    struct Range
    {
        Byte unknown00[0x24];  // 00
        int low;  // 24
        int high;  // 28
    };

    struct RangeOwner
    {
        Byte unknown00[0x10];  // 00
        Range* bounds;  // 10
    };

    struct SampleValue
    {
        Byte unknown00[0x10];  // 00
        int value;  // 10
    };

    struct TextOwner
    {
        Byte unknown00[0x58];  // 00
        Text name;  // 58
    };

    struct NameData
    {
        Byte unknown00[0x70];  // 00
        TextOwner* owner;  // 70
    };

    struct SelectBitData
    {
        Byte unknown00[0x16b];  // 00
        Byte mask;  // 16B
    };

    struct ClearLinkTarget
    {
        Byte unknown00[0x238];  // 00
        void* link;  // 238
    };

    struct ClearLinkData
    {
        Byte unknown00[0x8];  // 00
        ClearLinkTarget* target;  // 08
    };

    struct EnabledTarget
    {
        Byte unknown00[0xbea];  // 00
        Byte flags;  // BEA
    };

    struct EnabledData
    {
        Byte unknown00[0x8];  // 00
        EnabledTarget* target;  // 08
    };

    struct Samples
    {
        Byte unknown00[0x20];  // 00
        int width;  // 20
        Byte unknown24[0x4c];  // 24
        float* data;  // 70
    };

    struct HasFlagsTarget
    {
        Byte unknown00[0x311];  // 00
        Byte flags;  // 311
    };

    struct HasFlagsData
    {
        Byte unknown00[0x8];  // 00
        HasFlagsTarget* target;  // 08
    };

    struct Node
    {
        Byte unknown00[0x8];  // 00
        Node* next;  // 08
    };

    struct AdvanceData
    {
        Byte unknown00[0x18];  // 00
        Node* current;  // 18
    };

    struct Position
    {
        Byte unknown00[0x4c];  // 00
        int offset;  // 4C
        int start;  // 50
        int end;  // 54
    };

    struct PositionOwner
    {
        Byte unknown00[0x48];  // 00
        Position local;  // 48
        Byte unknownA0[0x348];  // A0
        Position* external;  // 3E8
    };

    struct Matrix
    {
        float* values;  // 00
        Byte unknown08[0xc];  // 08
        int stride;  // 14
    };

    struct Entry
    {
        Byte unknown00[0x24];  // 00
        int id;  // 24
    };

    struct EntryList
    {
        Entry** entries;  // 00
        Size count;  // 08
    };

    struct Named
    {
        void* owner;  // 00
        unsigned index;  // 08
        Byte unknown0C[0x4];  // 0C
        Text name;  // 10
    };

    struct Point
    {
        float coordinates[3];  // 00
        float weight;  // 0C
    };

    struct PointList
    {
        Byte unknown00[0x18];  // 00
        Point* points;  // 18
        Byte unknown20[0x8];  // 20
        unsigned count;  // 28
    };

    struct Option
    {
        Byte unknown00[0x18];  // 00
        unsigned value;  // 18
    };

    struct Options
    {
        Byte unknown00[0xb0];  // 00
        Option* fallback;  // B0
        Option* primary;  // B8
    };

    struct Fallback
    {
        Byte unknown00[0x130];  // 00
        void* value;  // 130
    };

    struct Provider
    {
        Byte unknown00[0x78];  // 00
        Fallback* fallback;  // 78
    };

    struct Lookup
    {
        Provider* provider;  // 00
        Byte unknown08[0x38];  // 08
        void* local;  // 40
    };

    struct Ids
    {
        Byte unknown00[0x60];  // 00
        unsigned values[6];  // 60
    };

    struct Modes
    {
        Byte unknown00[0x682];  // 00
        Byte regular;  // 682
        Byte special;  // 683
        Byte alternate;  // 684
    };

    struct Triple
    {
        unsigned x;  // 00
        unsigned y;  // 04
        unsigned z;  // 08
    };

    struct CopyTripleTarget
    {
        Byte unknown00[0x424];  // 00
        Triple value;  // 424
    };

    struct CopyTripleData
    {
        Byte unknown00[0x10];  // 00
        CopyTripleTarget* target;  // 10
    };

    struct Reader
    {
        Byte unknown00[0x8];  // 00
        Byte* base;  // 08
        Byte* cursor;  // 10
        unsigned length;  // 18
    };

    struct Header
    {
        Byte unknown00[0x6];  // 00
        unsigned short first;  // 06
        unsigned short second;  // 08
        unsigned short third;  // 0A
        unsigned length;  // 0C
        unsigned offset;  // 10
    };

    struct GetTextData
    {
        Byte unknown00[0x18];  // 00
        Text text;  // 18
    };

}

class TableQueries
{
public:
    static unsigned InvertedMask_ab2590(const QueryData::InvertedMaskData* state);
    static bool SamePointer_10a7b70(const void* left, const void* right);
    static int Quotient_c60f90(const QueryData::Division* values);
    static int Empty_c5b3f0(const void* const* slot);
    static bool TestBit_180680(const QueryData::TestBitData* state, unsigned bit);
    static unsigned Remainder_fc4f90(const QueryData::RemainderData* state, unsigned long long input);
    static float Sample_cb8880(const QueryData::SampleData* state, int index);
    static const char* TextData_10ca70(const QueryData::Text* text);
    static void Increment_6fd9c0(const QueryData::IncrementData* state, unsigned amount);
    static bool Acquire_ecd410(QueryData::AcquireData* state);
    static void* First_806d70(const QueryData::List* list);
    static void** Transfer_159b510(void** source, void** out);
    static const QueryData::Byte* RelativeAddress_109c4a0(const QueryData::Relative* item);
    static unsigned NormalizeFlags_15896d0(unsigned flags);
    static void SetRange_b80a60(const QueryData::SampleValue* source, QueryData::RangeOwner* owner);
    static const char* Name_1620550(const QueryData::NameData* state);
    static void SelectBit_b656d0(QueryData::SelectBitData* state, unsigned index);
    static void ClearLink_71fe60(const QueryData::ClearLinkData* state);
    static unsigned FilterFlags_158dac0(unsigned flags);
    static bool Enabled_76ac10(const QueryData::EnabledData* state);
    static float GridSample_b3f7e0(const QueryData::Samples* grid, int x, int y);
    static bool HasFlags_724660(const QueryData::HasFlagsData* state, QueryData::Byte mask);
    static bool Advance_5ec770(QueryData::AdvanceData* state);
    static QueryData::Size HashPair_e7d560(const void*, const QueryData::Byte* data);
    static int AdjustedLength_ddba90(const QueryData::PositionOwner* owner);
    static float MatrixSample_cb8890(const QueryData::Matrix* matrix, int row, int column);
    static int LastId_d3ae20(const QueryData::EntryList* list);
    static QueryData::Named* Initialize_12a3740(QueryData::Named* record, void* owner);
    static float LastWeight_1574900(const QueryData::PointList* list);
    static unsigned OptionValue_1048960(const QueryData::Options* options);
    static void* LookupValue_acaec0(const QueryData::Lookup* lookup);
    static bool Contains_ec54c0(const QueryData::Ids* ids, unsigned value);
    static QueryData::Byte ModeFlag_ded460(const QueryData::Modes* modes, int kind);
    static void CopyTriple_7024f0(const QueryData::CopyTripleData* state, const QueryData::Triple* input);
    static bool ReadNext_11eb710(QueryData::Reader* reader, QueryData::Size* out);
    static void SwapByteOrder_4a16a0(QueryData::Header* header);
    static unsigned RequiredSize_15b9330(unsigned length);
    static unsigned ModeMask_12b4b00(unsigned mode);
    static const char* OwnerName_16007b0(const QueryData::NameData* state);
    static const char* GetText_a91460(const QueryData::GetTextData* state);
};
