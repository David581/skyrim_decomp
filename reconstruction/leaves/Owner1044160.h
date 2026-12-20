// Source exposure: binary-analysis (pinned image listing).
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from local analysis. Stamped as a twin of matched 0x1044130 (leaves/FieldQueries): source copied, names replaced by placeholders.
// FieldQueryData: GUESS(low); names reflect field accesses and control flow.
// Function1044160, Owner1044160: GUESS(low) STANDIN
#pragma once
#include "FieldQueries.h"

class Owner1044160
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
    static unsigned char* Function1044160(unsigned char* channels, unsigned long long index);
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

