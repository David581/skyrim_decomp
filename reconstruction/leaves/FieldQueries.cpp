// Source exposure: binary-analysis (pinned image listing).
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from local analysis.
// FieldQueries, FieldQueryData: GUESS(low); names reflect field accesses and control flow.
// 0x1e2690 FieldQueries::FindItem_1e2690
// 0x32e050 FieldQueries::CopyMatrix_32e050
// 0x447960 FieldQueries::CheckWindow_447960
// 0x5654d0 FieldQueries::SetRay_5654d0
// 0x6da950 FieldQueries::CompareItem_6da950
// 0x6f30f0 FieldQueries::HasIndex_6f30f0
// 0x725350 FieldQueries::SetCoordinates_725350
// 0xac6af0 FieldQueries::HasPrimaryStatus_ac6af0
// 0xb0fe50 FieldQueries::ResetLatch_b0fe50
// 0xb41070 FieldQueries::IsBitClear_b41070
// 0xb641a0 FieldQueries::SetSharedState_b641a0
// 0xb72fb0 FieldQueries::GetLastIndex_b72fb0
// 0xba8f70 FieldQueries::ClearMarks_ba8f70
// 0xbb4540 FieldQueries::CountSources_bb4540
// 0xbb66f0 FieldQueries::SaveState_bb66f0
// 0xbb6710 FieldQueries::ClearCache_bb6710
// 0xc29150 FieldQueries::ComputeSpan_c29150
// 0xc3b8f0 FieldQueries::ReadColumn_c3b8f0
// 0xc5a910 FieldQueries::CopyHandle_c5a910
// 0xc5f820 FieldQueries::GetKey_c5f820
// 0xc60f70 FieldQueries::SelectValue_c60f70
// 0xca2a70 FieldQueries::HasSeparator_ca2a70
// 0xcf8fb0 FieldQueries::ReadBlock_cf8fb0
// 0xd313e0 FieldQueries::MatchesPoint_d313e0
// 0xdd8870 FieldQueries::ResolveValue_dd8870
// 0xdff010 FieldQueries::GetPayload_dff010
// 0xe50300 FieldQueries::MarkChange_e50300
// 0x1044130 FieldQueries::SelectChannel_1044130
// 0x1048380 FieldQueries::AdjustDepth_1048380
// 0x1093410 FieldQueries::SampleGrid_1093410
// 0x10e4fb0 FieldQueries::HasSecondaryStatus_10e4fb0
// 0x1117470 FieldQueries::StoreTriple_1117470
// 0x1129730 FieldQueries::PushNode_1129730
// 0x128ee10 FieldQueries::CountCharacter_128ee10
// 0x128f330 FieldQueries::IsBelowLimit_128f330
// 0x12b4ae0 FieldQueries::DecodeChoice_12b4ae0
// 0x1487b30 FieldQueries::ExpandByte_1487b30
// 0x153df40 FieldQueries::BindItem_153df40
// 0x15f9380 FieldQueries::GetItem_15f9380
// 0x1600700 FieldQueries::AddToTotal_1600700
// CI hash: 0x1e2690 ?FindItem_1e2690@FieldQueries@@SAIPEBUQueryList@FieldQueryData@@PEBUQueryItem@3@@Z
// CI hash: 0x32e050 ?CopyMatrix_32e050@FieldQueries@@SAXPEAUQueryMatrix@FieldQueryData@@PEBU23@@Z
// CI hash: 0x447960 ?CheckWindow_447960@FieldQueries@@SA_NPEAUQueryWindow@FieldQueryData@@@Z
// CI hash: 0x5654d0 ?SetRay_5654d0@FieldQueries@@SAXPEAUQueryRay@FieldQueryData@@PEBUQueryVector@3@1@Z
// CI hash: 0x6da950 ?CompareItem_6da950@FieldQueries@@SAIPEAUQueryComparison@FieldQueryData@@PEBUQueryItem@3@@Z
// CI hash: 0x6f30f0 ?HasIndex_6f30f0@FieldQueries@@SA_NPEBUQueryLink@FieldQueryData@@@Z
// CI hash: 0x725350 ?SetCoordinates_725350@FieldQueries@@SAXPEAUQueryLocation@FieldQueryData@@PEBI@Z
// CI hash: 0xac6af0 ?HasPrimaryStatus_ac6af0@FieldQueries@@SAIPEBUQueryPrimary@FieldQueryData@@@Z
// CI hash: 0xb0fe50 ?ResetLatch_b0fe50@FieldQueries@@SAXPEAUQueryLatch@FieldQueryData@@@Z
// CI hash: 0xb41070 ?IsBitClear_b41070@FieldQueries@@SAPEA_NPEBUQueryMask@FieldQueryData@@PEA_NH@Z
// CI hash: 0xb641a0 ?SetSharedState_b641a0@FieldQueries@@SAXPEAUQueryLeader@FieldQueryData@@E@Z
// CI hash: 0xb72fb0 ?GetLastIndex_b72fb0@FieldQueries@@SAMPEBUQueryExtent@FieldQueryData@@@Z
// CI hash: 0xba8f70 ?ClearMarks_ba8f70@FieldQueries@@SAXPEAUQueryFlagList@FieldQueryData@@@Z
// CI hash: 0xbb4540 ?CountSources_bb4540@FieldQueries@@SAIPEBUQuerySources@FieldQueryData@@@Z
// CI hash: 0xbb66f0 ?SaveState_bb66f0@FieldQueries@@SAXPEAUQuerySnapshot@FieldQueryData@@@Z
// CI hash: 0xbb6710 ?ClearCache_bb6710@FieldQueries@@SAXPEAUQueryCache@FieldQueryData@@@Z
// CI hash: 0xc29150 ?ComputeSpan_c29150@FieldQueries@@SAIII@Z
// CI hash: 0xc3b8f0 ?ReadColumn_c3b8f0@FieldQueries@@SAXPEBUQueryRowTable@FieldQueryData@@PEAI@Z
// CI hash: 0xc5a910 ?CopyHandle_c5a910@FieldQueries@@SAPEAUQueryHandle@FieldQueryData@@PEAU23@PEBU23@@Z
// CI hash: 0xc5f820 ?GetKey_c5f820@FieldQueries@@SAIPEBUQueryKeyTable@FieldQueryData@@H@Z
// CI hash: 0xc60f70 ?SelectValue_c60f70@FieldQueries@@SAIPEBUQueryChoice@FieldQueryData@@@Z
// CI hash: 0xca2a70 ?HasSeparator_ca2a70@FieldQueries@@SA_NPEBD@Z
// CI hash: 0xcf8fb0 ?ReadBlock_cf8fb0@FieldQueries@@SAXPEBUQueryBlockSource@FieldQueryData@@PEAUQueryBlock@3@@Z
// CI hash: 0xd313e0 ?MatchesPoint_d313e0@FieldQueries@@SA_NPEBUQueryPoint@FieldQueryData@@MM@Z
// CI hash: 0xdd8870 ?ResolveValue_dd8870@FieldQueries@@SAPEAUQueryValue@FieldQueryData@@PEAUQueryFallback@3@@Z
// CI hash: 0xdff010 ?GetPayload_dff010@FieldQueries@@SAPEAIPEBUQueryPayload@FieldQueryData@@PEAI@Z
// CI hash: 0xe50300 ?MarkChange_e50300@FieldQueries@@SAXPEAUQueryFlags@FieldQueryData@@@Z
// CI hash: 0x1044130 ?SelectChannel_1044130@FieldQueries@@SAPEAEPEAE_K@Z
// CI hash: 0x1048380 ?AdjustDepth_1048380@FieldQueries@@SAXPEAUQueryDepth@FieldQueryData@@_N@Z
// CI hash: 0x1093410 ?SampleGrid_1093410@FieldQueries@@SAMPEBUQueryGrid@FieldQueryData@@HH@Z
// CI hash: 0x10e4fb0 ?HasSecondaryStatus_10e4fb0@FieldQueries@@SAIPEBUQuerySecondary@FieldQueryData@@@Z
// CI hash: 0x1117470 ?StoreTriple_1117470@FieldQueries@@SAXPEAUQueryTripleHolder@FieldQueryData@@PEBUQueryTriple@3@@Z
// CI hash: 0x1129730 ?PushNode_1129730@FieldQueries@@SAXPEAUQueryQueues@FieldQueryData@@PEAUQueryNode@3@@Z
// CI hash: 0x128ee10 ?CountCharacter_128ee10@FieldQueries@@SA_KPEBDD@Z
// CI hash: 0x128f330 ?IsBelowLimit_128f330@FieldQueries@@SA_NH@Z
// CI hash: 0x12b4ae0 ?DecodeChoice_12b4ae0@FieldQueries@@SAHH@Z
// CI hash: 0x1487b30 ?ExpandByte_1487b30@FieldQueries@@SAIE@Z
// CI hash: 0x153df40 ?BindItem_153df40@FieldQueries@@SAPEAUQueryBinding@FieldQueryData@@PEAU23@PEAUQueryItem@3@@Z
// CI hash: 0x15f9380 ?GetItem_15f9380@FieldQueries@@SAPEAUQueryItem@FieldQueryData@@PEBUQueryRange@3@I@Z
// CI hash: 0x1600700 ?AddToTotal_1600700@FieldQueries@@SAXPEAUQueryCounter@FieldQueryData@@I@Z
#include "FieldQueries.h"

using namespace FieldQueryData;

// Return the first matching index or the list size.
unsigned FieldQueries::FindItem_1e2690(const QueryList* list, const QueryItem* item)
{
    unsigned index = 0;
    while (index < list->size && list->items[index] != item) {
        ++index;
    }
    return index;
}

// Leave the matrix intact if the source is missing.
void FieldQueries::CopyMatrix_32e050(QueryMatrix* destination, const QueryMatrix* source)
{
    if (source) {
        *destination = *source;
    }
}

// Count each out-of-range position in both counters.
bool FieldQueries::CheckWindow_447960(QueryWindow* window)
{
    const bool inside = window->position < window->limit;
    if (!inside) {
        ++window->misses;
        ++window->totalMisses;
    }
    return inside;
}

// Store the origin and direction and cache the squared direction length.
void FieldQueries::SetRay_5654d0(QueryRay* ray, const QueryVector* origin, const QueryVector* direction)
{
    ray->origin.x = origin->x;
    ray->origin.y = origin->y;
    ray->origin.z = origin->z;
    ray->direction.x = direction->x;
    ray->direction.y = direction->y;
    ray->direction.z = direction->z;
    ray->squaredLength = direction->x * direction->x + direction->y * direction->y + direction->z * direction->z;
}

// Remember equality and return the mismatch indicator.
unsigned FieldQueries::CompareItem_6da950(QueryComparison* record, const QueryItem* item)
{
    record->equal = item == record->expected;
    return item != record->expected;
}

// Require an entry with a non-sentinel index.
bool FieldQueries::HasIndex_6f30f0(const QueryLink* link)
{
    return link->entry && link->entry->index != -1;
}

// Update the three coordinates if storage exists.
void FieldQueries::SetCoordinates_725350(QueryLocation* holder, const unsigned* values)
{
    QueryCoordinates* location = holder->location;
    if (location) {
        location->x = values[0];
        location->y = values[1];
        location->z = values[2];
    }
}

// Report a nonzero primary status as an integer.
unsigned FieldQueries::HasPrimaryStatus_ac6af0(const QueryPrimary* record)
{
    return record->status != 0;
}

// Reset both values and restore the initial state.
void FieldQueries::ResetLatch_b0fe50(QueryLatch* latch)
{
    latch->state = 1;
    latch->first = 0;
    latch->second = 0;
}

// Report whether the selected bit in the word array is clear.
bool* FieldQueries::IsBitClear_b41070(const QueryMask* source, bool* result, int index)
{
    *result = ((source->mask->words[index >> 5] >> (index & 31)) & 1) == 0;
    return result;
}

// Propagate the state to the follower when present.
void FieldQueries::SetSharedState_b641a0(QueryLeader* leader, unsigned char state)
{
    leader->state = state;
    if (leader->follower) {
        leader->follower->state = state;
    }
}

// Convert the final zero-based index to a float.
float FieldQueries::GetLastIndex_b72fb0(const QueryExtent* extent)
{
    return static_cast<float>(extent->count - 1);
}

// Remove the mark from each list entry.
void FieldQueries::ClearMarks_ba8f70(QueryFlagList* list)
{
    const unsigned char kMark = 0x02;
    const long long count = list->count;
    for (long long i = 0; i < count; ++i) {
        list->entries[i]->flags &= ~kMark;
    }
}

// Count the secondary source only in mode two.
unsigned FieldQueries::CountSources_bb4540(const QuerySources* sources)
{
    unsigned count = sources->primary != nullptr;
    if (sources->mode == 2 && sources->secondary) {
        ++count;
    }
    return count;
}

// Save the current state and clear both values.
void FieldQueries::SaveState_bb66f0(QuerySnapshot* record)
{
    record->savedState = record->state;
    record->first = 0;
    record->second = 0;
}

// Drop the cached item and reset its status and keys.
void FieldQueries::ClearCache_bb6710(QueryCache* cache)
{
    cache->status = 0;
    cache->keys[1] = 0;
    cache->keys[2] = 0;
    cache->keys[0] = 0;
    cache->item = nullptr;
}

// Compute the span using the selected count and offset rule.
unsigned FieldQueries::ComputeSpan_c29150(unsigned mode, unsigned count)
{
    switch (mode) {
    case 1:
        return count + 2;
    case 2:
        return 2 * count + 1;
    default:
        return 3 * count;
    }
}

// Extract the first column and append a zero.
void FieldQueries::ReadColumn_c3b8f0(const QueryRowTable* source, unsigned* column)
{
    const QueryRows* table = source->table;
    column[0] = table->rows[0][0];
    column[1] = table->rows[1][0];
    column[2] = table->rows[2][0];
    column[3] = 0;
}

// Share the counters and increment both when present.
QueryHandle* FieldQueries::CopyHandle_c5a910(QueryHandle* destination, const QueryHandle* source)
{
    QueryCounts* counts = source->counts;
    destination->counts = counts;
    if (counts) {
        ++counts->shortCount;
        ++counts->count;
    }
    return destination;
}

// Read a key from the flat or paired representation.
unsigned FieldQueries::GetKey_c5f820(const QueryKeyTable* source, int index)
{
    switch (source->mode) {
    case 0:
        return source->keys[index];
    case 1:
        return source->pairs[index].key;
    default:
        return 0;
    }
}

// Select one of two values or return zero for an unknown mode.
unsigned FieldQueries::SelectValue_c60f70(const QueryChoice* choice)
{
    switch (choice->mode) {
    case 0:
        return choice->first;
    case 1:
        return choice->second;
    default:
        return 0;
    }
}

// Look for spacing, an equals sign or a semicolon.
bool FieldQueries::HasSeparator_ca2a70(const char* text)
{
    while (*text) {
        if (*text <= ' ' || *text == '=' || *text == ';') {
            return true;
        }
        ++text;
    }
    return false;
}

// Copy the stored block of twenty values.
void FieldQueries::ReadBlock_cf8fb0(const QueryBlockSource* source, QueryBlock* destination)
{
    *destination = source->block;
}

// Compare both coordinates when either enabling flag is set.
bool FieldQueries::MatchesPoint_d313e0(const QueryPoint* point, float x, float y)
{
    const unsigned char kEnabled = 0x0c;
    return (point->flags & kEnabled) != 0 && x == point->x && y == point->y;
}

// Use the embedded value when no external value exists.
QueryValue* FieldQueries::ResolveValue_dd8870(QueryFallback* source)
{
    return source->external ? source->external : &source->local;
}

// Optionally copy the header and return the data following it.
unsigned* FieldQueries::GetPayload_dff010(const QueryPayload* source, unsigned* header)
{
    if (source->data) {
        if (header) {
            *header = *source->data;
        }
        return source->data + 1;
    }
    return nullptr;
}

// Record the change only on the first transition.
void FieldQueries::MarkChange_e50300(QueryFlags* record)
{
    const unsigned char kMarked = 0x08;
    const unsigned char kChanged = 0x02;
    if (!(record->flags & kMarked)) {
        record->flags |= kMarked;
        record->changes |= kChanged;
    }
}

// Use the first channel for out-of-range selections.
unsigned char* FieldQueries::SelectChannel_1044130(unsigned char* channels, unsigned long long index)
{
    switch (index) {
    case 0:
        return channels;
    case 1:
        return channels + 1;
    case 2:
        return channels + 2;
    case 3:
        return channels + 3;
    default:
        return channels;
    }
}

// Avoid decrementing an empty scope.
void FieldQueries::AdjustDepth_1048380(QueryDepth* scope, bool entering)
{
    if (entering || scope->depth) {
        if (entering) {
            ++scope->depth;
        } else {
            --scope->depth;
        }
    }
}

// Read a sample in reverse row order and apply the bias.
float FieldQueries::SampleGrid_1093410(const QueryGrid* grid, int column, int row)
{
    return grid->samples[(grid->lastRow - row) * grid->stride + column] + grid->bias;
}

// Report a nonzero secondary status as an integer.
unsigned FieldQueries::HasSecondaryStatus_10e4fb0(const QuerySecondary* record)
{
    return record->status != 0;
}

// Replace the three stored values together.
void FieldQueries::StoreTriple_1117470(QueryTripleHolder* holder, const QueryTriple* source)
{
    holder->triple = *source;
}

// Prepend a non-null node to the appropriate list and count it.
void FieldQueries::PushNode_1129730(QueryQueues* queues, QueryNode* node)
{
    if (node) {
        if (node->priority) {
            node->next = queues->priority;
            ++queues->priorityCount;
            queues->priority = node;
        } else {
            node->next = queues->normal;
            ++queues->normalCount;
            queues->normal = node;
        }
    }
}

// Count occurrences before the string terminator.
unsigned long long FieldQueries::CountCharacter_128ee10(const char* text, char character)
{
    unsigned long long count = 0;
    while (*text) {
        if (*text == character) {
            ++count;
        }
        ++text;
    }
    return count;
}

// Check the exclusive upper bound of 17.
bool FieldQueries::IsBelowLimit_128f330(int value)
{
    return value < 17;
}

// Preserve the two valid choices and reject all others.
int FieldQueries::DecodeChoice_12b4ae0(int mode)
{
    switch (mode) {
    case 0:
        return 0;
    case 1:
        return 1;
    default:
        return -1;
    }
}

// Return the byte as an unsigned integer.
unsigned FieldQueries::ExpandByte_1487b30(unsigned char value)
{
    return value;
}

// Bind an item with both initial flags set.
QueryBinding* FieldQueries::BindItem_153df40(QueryBinding* binding, QueryItem* item)
{
    binding->item = item;
    binding->active = true;
    binding->enabled = true;
    return binding;
}

// Return null when the index falls outside the pointer range.
QueryItem* FieldQueries::GetItem_15f9380(const QueryRange* range, unsigned index)
{
    if (index >= static_cast<unsigned long long>(range->end - range->begin)) {
        return nullptr;
    }
    return range->begin[index];
}

// Accumulate the unsigned amount in the wider total.
void FieldQueries::AddToTotal_1600700(QueryCounter* counter, unsigned amount)
{
    counter->accumulator->total += amount;
}
