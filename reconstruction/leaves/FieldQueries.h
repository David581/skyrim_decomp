// Source exposure: binary-analysis (pinned image listing).
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from local analysis.
// FieldQueries, FieldQueryData: GUESS(low); names reflect field accesses and control flow.
#pragma once

namespace FieldQueryData
{
    struct QueryItem;

    struct QueryLatch
    {
        unsigned char unk00[112];  // 0x00
        unsigned first;  // 0x70
        unsigned second;  // 0x74
        unsigned char state;  // 0x78
    };

    struct QueryPrimary
    {
        unsigned char unk00[198];  // 0x00
        unsigned char status;  // 0xC6
    };

    struct QuerySecondary
    {
        unsigned char unk00[808];  // 0x00
        unsigned char status;  // 0x328
    };

    struct QueryExtent
    {
        unsigned char unk00[56];  // 0x00
        int count;  // 0x38
    };

    struct QueryBinding
    {
        QueryItem* item;  // 0x00
        bool active;  // 0x08
        bool enabled;  // 0x09
    };

    struct QueryFollower
    {
        unsigned char unk00[35];  // 0x00
        unsigned char state;  // 0x23
    };

    struct QueryLeader
    {
        unsigned char unk00[56];  // 0x00
        unsigned char state;  // 0x38
        unsigned char unk39[39];  // 0x39
        QueryFollower* follower;  // 0x60
    };

    struct QueryValue
    {
        unsigned value;  // 0x00
    };

    struct QueryFallback
    {
        unsigned char unk00[72];  // 0x00
        QueryValue local;  // 0x48
        unsigned char unk4C[924];  // 0x4C
        QueryValue* external;  // 0x3E8
    };

    struct QueryAccumulator
    {
        unsigned char unk00[176];  // 0x00
        unsigned long long total;  // 0xB0
    };

    struct QueryCounter
    {
        unsigned char unk00[160];  // 0x00
        QueryAccumulator* accumulator;  // 0xA0
    };

    struct QueryTriple
    {
        unsigned long long values[3];  // 0x00
    };

    struct QueryTripleHolder
    {
        unsigned char unk00[16];  // 0x00
        QueryTriple triple;  // 0x10
    };

    struct QueryWindow
    {
        unsigned char unk00[28];  // 0x00
        unsigned position;  // 0x1C
        unsigned limit;  // 0x20
        unsigned misses;  // 0x24
        unsigned totalMisses;  // 0x28
    };

    struct QueryComparison
    {
        unsigned char unk00[8];  // 0x00
        const QueryItem* expected;  // 0x08
        bool equal;  // 0x10
    };

    struct QuerySnapshot
    {
        unsigned char unk00[72];  // 0x00
        unsigned char state;  // 0x48
        unsigned char unk49[75];  // 0x49
        unsigned char savedState;  // 0x94
        unsigned char unk95[3];  // 0x95
        unsigned first;  // 0x98
        unsigned second;  // 0x9C
    };

    struct QueryCounts
    {
        unsigned char unk00[10];  // 0x00
        unsigned short shortCount;  // 0x0A
        unsigned count;  // 0x0C
    };

    struct QueryHandle
    {
        QueryCounts* counts;  // 0x00
    };

    struct QueryChoice
    {
        unsigned char unk00[16];  // 0x00
        unsigned mode;  // 0x10
        unsigned char unk14[12];  // 0x14
        unsigned first;  // 0x20
        unsigned char unk24[12];  // 0x24
        unsigned second;  // 0x30
    };

    struct QueryIndex
    {
        unsigned char unk00[506];  // 0x00
        short index;  // 0x1FA
    };

    struct QueryLink
    {
        unsigned char unk00[8];  // 0x00
        QueryIndex* entry;  // 0x08
    };

    struct QueryMatrix
    {
        float elements[9];  // 0x00
    };

    struct QueryFlags
    {
        unsigned char unk00[454];  // 0x00
        unsigned char flags;  // 0x1C6
        unsigned char unk1C7[1];  // 0x1C7
        unsigned char changes;  // 0x1C8
    };

    struct QueryList
    {
        QueryItem** items;  // 0x00
        unsigned size;  // 0x08
    };

    struct QueryCache
    {
        unsigned char unk00[148];  // 0x00
        unsigned char status;  // 0x94
        unsigned char unk95[3];  // 0x95
        unsigned keys[3];  // 0x98
        unsigned char unkA4[4];  // 0xA4
        QueryItem* item;  // 0xA8
    };

    struct QueryGrid
    {
        unsigned char unk00[32];  // 0x00
        int stride;  // 0x20
        unsigned char unk24[76];  // 0x24
        const float* samples;  // 0x70
        int lastRow;  // 0x78
        float bias;  // 0x7C
    };

    struct QuerySources
    {
        unsigned char unk00[80];  // 0x00
        QueryItem* primary;  // 0x50
        unsigned char unk58[56];  // 0x58
        QueryItem* secondary;  // 0x90
        unsigned char unk98[16];  // 0x98
        unsigned char mode;  // 0xA8
    };

    struct QueryRange
    {
        unsigned char unk00[88];  // 0x00
        QueryItem** begin;  // 0x58
        QueryItem** end;  // 0x60
    };

    struct QueryDepth
    {
        unsigned char unk00[34];  // 0x00
        unsigned short depth;  // 0x22
    };

    struct QueryPoint
    {
        unsigned char unk00[140];  // 0x00
        float x;  // 0x8C
        float y;  // 0x90
        unsigned char unk94[2];  // 0x94
        unsigned char flags;  // 0x96
    };

    struct QueryFlagEntry
    {
        unsigned char unk00[24];  // 0x00
        unsigned char flags;  // 0x18
    };

    struct QueryFlagList
    {
        unsigned char unk00[72];  // 0x00
        QueryFlagEntry** entries;  // 0x48
        int count;  // 0x50
    };

    struct QueryCoordinates
    {
        unsigned char unk00[212];  // 0x00
        unsigned x;  // 0xD4
        unsigned y;  // 0xD8
        unsigned z;  // 0xDC
    };

    struct QueryLocation
    {
        unsigned char unk00[8];  // 0x00
        QueryCoordinates* location;  // 0x08
    };

    struct QueryBlock
    {
        float values[20];  // 0x00
    };

    struct QueryBlockSource
    {
        unsigned char unk00[56];  // 0x00
        QueryBlock block;  // 0x38
    };

    struct QueryVector
    {
        float x;  // 0x00
        float y;  // 0x04
        float z;  // 0x08
    };

    struct QueryRay
    {
        QueryVector origin;  // 0x00
        QueryVector direction;  // 0x0C
        float squaredLength;  // 0x18
    };

    struct QueryNode
    {
        QueryNode* next;  // 0x00
        bool priority;  // 0x08
    };

    struct QueryQueues
    {
        unsigned char unk00[32];  // 0x00
        QueryNode* normal;  // 0x20
        unsigned normalCount;  // 0x28
        unsigned char unk2C[4];  // 0x2C
        QueryNode* priority;  // 0x30
        unsigned priorityCount;  // 0x38
    };

    struct QueryBitSet
    {
        unsigned* words;  // 0x00
    };

    struct QueryMask
    {
        unsigned char unk00[32];  // 0x00
        QueryBitSet* mask;  // 0x20
    };

    struct QueryPayload
    {
        unsigned char unk00[8];  // 0x00
        unsigned* data;  // 0x08
    };

    struct QueryRows
    {
        unsigned rows[3][4];  // 0x00
    };

    struct QueryRowTable
    {
        unsigned char unk00[80];  // 0x00
        QueryRows* table;  // 0x50
    };

    struct QueryKeyPair
    {
        unsigned key;  // 0x00
        unsigned value;  // 0x04
    };

    struct QueryKeyTable
    {
        unsigned char unk00[16];  // 0x00
        unsigned mode;  // 0x10
        unsigned char unk14[4];  // 0x14
        unsigned* keys;  // 0x18
        unsigned char unk20[8];  // 0x20
        QueryKeyPair* pairs;  // 0x28
    };
}

class FieldQueries
{
public:
    static unsigned FindItem_1e2690(const FieldQueryData::QueryList* list, const FieldQueryData::QueryItem* item);
    static void CopyMatrix_32e050(FieldQueryData::QueryMatrix* destination, const FieldQueryData::QueryMatrix* source);
    static bool CheckWindow_447960(FieldQueryData::QueryWindow* window);
    static void SetRay_5654d0(FieldQueryData::QueryRay* ray, const FieldQueryData::QueryVector* origin, const FieldQueryData::QueryVector* direction);
    static unsigned CompareItem_6da950(FieldQueryData::QueryComparison* record, const FieldQueryData::QueryItem* item);
    static bool HasIndex_6f30f0(const FieldQueryData::QueryLink* link);
    static void SetCoordinates_725350(FieldQueryData::QueryLocation* holder, const unsigned* values);
    static unsigned HasPrimaryStatus_ac6af0(const FieldQueryData::QueryPrimary* record);
    static void ResetLatch_b0fe50(FieldQueryData::QueryLatch* latch);
    static bool* IsBitClear_b41070(const FieldQueryData::QueryMask* source, bool* result, int index);
    static void SetSharedState_b641a0(FieldQueryData::QueryLeader* leader, unsigned char state);
    static float GetLastIndex_b72fb0(const FieldQueryData::QueryExtent* extent);
    static void ClearMarks_ba8f70(FieldQueryData::QueryFlagList* list);
    static unsigned CountSources_bb4540(const FieldQueryData::QuerySources* sources);
    static void SaveState_bb66f0(FieldQueryData::QuerySnapshot* record);
    static void ClearCache_bb6710(FieldQueryData::QueryCache* cache);
    static unsigned ComputeSpan_c29150(unsigned mode, unsigned count);
    static void ReadColumn_c3b8f0(const FieldQueryData::QueryRowTable* source, unsigned* column);
    static FieldQueryData::QueryHandle* CopyHandle_c5a910(FieldQueryData::QueryHandle* destination, const FieldQueryData::QueryHandle* source);
    static unsigned GetKey_c5f820(const FieldQueryData::QueryKeyTable* source, int index);
    static unsigned SelectValue_c60f70(const FieldQueryData::QueryChoice* choice);
    static bool HasSeparator_ca2a70(const char* text);
    static void ReadBlock_cf8fb0(const FieldQueryData::QueryBlockSource* source, FieldQueryData::QueryBlock* destination);
    static bool MatchesPoint_d313e0(const FieldQueryData::QueryPoint* point, float x, float y);
    static FieldQueryData::QueryValue* ResolveValue_dd8870(FieldQueryData::QueryFallback* source);
    static unsigned* GetPayload_dff010(const FieldQueryData::QueryPayload* source, unsigned* header);
    static void MarkChange_e50300(FieldQueryData::QueryFlags* record);
    static unsigned char* SelectChannel_1044130(unsigned char* channels, unsigned long long index);
    static void AdjustDepth_1048380(FieldQueryData::QueryDepth* scope, bool entering);
    static float SampleGrid_1093410(const FieldQueryData::QueryGrid* grid, int column, int row);
    static unsigned HasSecondaryStatus_10e4fb0(const FieldQueryData::QuerySecondary* record);
    static void StoreTriple_1117470(FieldQueryData::QueryTripleHolder* holder, const FieldQueryData::QueryTriple* source);
    static void PushNode_1129730(FieldQueryData::QueryQueues* queues, FieldQueryData::QueryNode* node);
    static unsigned long long CountCharacter_128ee10(const char* text, char character);
    static bool IsBelowLimit_128f330(int value);
    static int DecodeChoice_12b4ae0(int mode);
    static unsigned ExpandByte_1487b30(unsigned char value);
    static FieldQueryData::QueryBinding* BindItem_153df40(FieldQueryData::QueryBinding* binding, FieldQueryData::QueryItem* item);
    static FieldQueryData::QueryItem* GetItem_15f9380(const FieldQueryData::QueryRange* range, unsigned index);
    static void AddToTotal_1600700(FieldQueryData::QueryCounter* counter, unsigned amount);
};
