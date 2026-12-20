// Source exposure: binary-analysis (pinned image).
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from local analysis.
// ValueChecks, ValueChecksData: GUESS(low); names and partial layouts inferred from field use.
// 0x316fa0 ValueChecks::IsNegative_316fa0
// 0xb3f870 ValueChecks::IsClear_b3f870
// 0xbb5690 ValueChecks::HasExtra_bb5690
// 0xb498e0 ValueChecks::GetEntrySlot_b498e0
// 0xbb3260 ValueChecks::CountWithExtra_bb3260
// 0xc635c0 ValueChecks::SetValue_c635c0
// 0x73f650 ValueChecks::Resolve_73f650
// 0x32b5d0 ValueChecks::GetChoice_32b5d0
// 0x11a16a0 ValueChecks::GetEntry_11a16a0
// 0x75d520 ValueChecks::SetOddValue_75d520
// 0xb621e0 ValueChecks::GetCode_b621e0
// 0x1117610 ValueChecks::CopyTriple_1117610
// 0x99a4d0 ValueChecks::SelectSlot_99a4d0
// 0xacd8d0 ValueChecks::MapIndex_acd8d0
// 0xb63460 ValueChecks::SelectBit_b63460
// 0x84d910 ValueChecks::CheckEntry_84d910
// 0x1418010 ValueChecks::FindLinkedEntry_1418010
// 0x558d60 ValueChecks::AdjustPair_558d60
// 0xb63a80 ValueChecks::SelectValue_b63a80
// 0x1093370 ValueChecks::ReadNestedEntry_1093370
// 0x1e64f0 ValueChecks::SetFlag_1e64f0
// 0xe48b10 ValueChecks::ApplyPending_e48b10
// 0x447930 ValueChecks::TryIncrement_447930
// 0x1abbf0 ValueChecks::ApplyEvent_1abbf0
// 0xc2ab50 ValueChecks::ComputeOffset_c2ab50
// 0x53e9e0 ValueChecks::TestBit_53e9e0
// 0xd27e60 ValueChecks::Peek_d27e60
// 0xf5ec10 ValueChecks::SetMarkedValue_f5ec10
// 0xe07500 ValueChecks::SetLinkedFlag_e07500
// 0x157cbb0 ValueChecks::ReadFloat_157cbb0
// 0x5629c0 ValueChecks::ReadValues_5629c0
// 0x12b4ab0 ValueChecks::Classify_12b4ab0
// 0xec6600 ValueChecks::ReadPair_ec6600
// 0x53e9b0 ValueChecks::SetBit_53e9b0
// 0x2d45c0 ValueChecks::FirstPresent_2d45c0
// 0xded6c0 ValueChecks::SetLockState_ded6c0
// 0x1027e00 ValueChecks::DecodeClass_1027e00
// 0x1498f90 ValueChecks::CountBytes_1498f90
// 0xd008a0 ValueChecks::ExpandPlane_d008a0
// 0x142cb0 ValueChecks::GetText_142cb0

// CI hash: 0x142cb0 ?GetText_142cb0@ValueChecks@@SAPEBDPEBUTextLink@ValueChecksData@@@Z
// CI hash: 0x1abbf0 ?ApplyEvent_1abbf0@ValueChecks@@SAIPEAUSwitchState@ValueChecksData@@PEBUSwitchEvent@3@@Z
// CI hash: 0x1e64f0 ?SetFlag_1e64f0@ValueChecks@@SAXPEAUFlagState@ValueChecksData@@_N@Z
// CI hash: 0x2d45c0 ?FirstPresent_2d45c0@ValueChecks@@SAPEAUEntry@ValueChecksData@@PEBUSparseEntries@3@@Z
// CI hash: 0x316fa0 ?IsNegative_316fa0@ValueChecks@@SA_NPEBUSignedState@ValueChecksData@@@Z
// CI hash: 0x32b5d0 ?GetChoice_32b5d0@ValueChecks@@SAEPEBUByteChoices@ValueChecksData@@I@Z
// CI hash: 0x447930 ?TryIncrement_447930@ValueChecks@@SA_NPEAUBoundedCounter@ValueChecksData@@@Z
// CI hash: 0x53e9b0 ?SetBit_53e9b0@ValueChecks@@SAXPEAEI_N@Z
// CI hash: 0x53e9e0 ?TestBit_53e9e0@ValueChecks@@SA_NPEBEI@Z
// CI hash: 0x558d60 ?AdjustPair_558d60@ValueChecks@@SAXPEAUFloatPair@ValueChecksData@@MM@Z
// CI hash: 0x5629c0 ?ReadValues_5629c0@ValueChecks@@SA_NPEBUValuesOwner@ValueChecksData@@PEAUThreeValues@3@@Z
// CI hash: 0x73f650 ?Resolve_73f650@ValueChecks@@SAPEAURedirectNode@ValueChecksData@@PEAU23@@Z
// CI hash: 0x75d520 ?SetOddValue_75d520@ValueChecks@@SAXPEAUOddValue@ValueChecksData@@E@Z
// CI hash: 0x84d910 ?CheckEntry_84d910@ValueChecks@@SAIPEAUEntryCheck@ValueChecksData@@PEBUEntrySource@3@@Z
// CI hash: 0x99a4d0 ?SelectSlot_99a4d0@ValueChecks@@SAPEAPEAUEntry@ValueChecksData@@PEAUSlotChoice@3@@Z
// CI hash: 0xacd8d0 ?MapIndex_acd8d0@ValueChecks@@SAHPEBUIndexMap@ValueChecksData@@H@Z
// CI hash: 0xb3f870 ?IsClear_b3f870@ValueChecks@@SAIPEBUStatusRecord@ValueChecksData@@@Z
// CI hash: 0xb498e0 ?GetEntrySlot_b498e0@ValueChecks@@SAPEAPEAUEntry@ValueChecksData@@PEAUEntryOwner@3@@Z
// CI hash: 0xb621e0 ?GetCode_b621e0@ValueChecks@@SAGPEBUIndexedCode@ValueChecksData@@I@Z
// CI hash: 0xb63460 ?SelectBit_b63460@ValueChecks@@SAXPEAUSelectionMask@ValueChecksData@@I@Z
// CI hash: 0xb63a80 ?SelectValue_b63a80@ValueChecks@@SAPEAUEntry@ValueChecksData@@PEBUNodeChoices@3@@Z
// CI hash: 0xbb3260 ?CountWithExtra_bb3260@ValueChecks@@SAIPEBUOptionalEntry@ValueChecksData@@@Z
// CI hash: 0xbb5690 ?HasExtra_bb5690@ValueChecks@@SAIPEBUOptionalEntry@ValueChecksData@@@Z
// CI hash: 0xc2ab50 ?ComputeOffset_c2ab50@ValueChecks@@SAIII@Z
// CI hash: 0xc635c0 ?SetValue_c635c0@ValueChecks@@SAXPEAUFloatTable@ValueChecksData@@HM@Z
// CI hash: 0xd008a0 ?ExpandPlane_d008a0@ValueChecks@@SAPEAUAffineMatrix@ValueChecksData@@PEAU23@PEBUAffinePlane@3@@Z
// CI hash: 0xd27e60 ?Peek_d27e60@ValueChecks@@SAPEAUEntry@ValueChecksData@@PEBUEntryStack@3@H@Z
// CI hash: 0xded6c0 ?SetLockState_ded6c0@ValueChecks@@SAXPEAUKeyStates@ValueChecksData@@IE@Z
// CI hash: 0xe07500 ?SetLinkedFlag_e07500@ValueChecks@@SAXPEAUFlagOwner@ValueChecksData@@_N@Z
// CI hash: 0xe48b10 ?ApplyPending_e48b10@ValueChecks@@SAXPEAUPendingFlags@ValueChecksData@@@Z
// CI hash: 0xec6600 ?ReadPair_ec6600@ValueChecks@@SA_NPEBUPairTable@ValueChecksData@@PEAPEAUEntry@3@1I@Z
// CI hash: 0xf5ec10 ?SetMarkedValue_f5ec10@ValueChecks@@SAXPEAUMarkTable@ValueChecksData@@GPEAUMarkedValue@3@@Z
// CI hash: 0x1027e00 ?DecodeClass_1027e00@ValueChecks@@SAII@Z
// CI hash: 0x1093370 ?ReadNestedEntry_1093370@ValueChecks@@SAXPEBUNestedOwner@ValueChecksData@@PEAPEAUEntry@3@@Z
// CI hash: 0x1117610 ?CopyTriple_1117610@ValueChecks@@SAXPEAUTripleOwner@ValueChecksData@@PEBUValueTriple@3@@Z
// CI hash: 0x11a16a0 ?GetEntry_11a16a0@ValueChecks@@SAPEAUEntry@ValueChecksData@@PEBUNullableOwner@3@@Z
// CI hash: 0x12b4ab0 ?Classify_12b4ab0@ValueChecks@@SAII@Z
// CI hash: 0x1418010 ?FindLinkedEntry_1418010@ValueChecks@@SAPEAUEntry@ValueChecksData@@PEBUSlotRoot@3@@Z
// CI hash: 0x1498f90 ?CountBytes_1498f90@ValueChecks@@SAIPEBUBitPair@ValueChecksData@@@Z
// CI hash: 0x157cbb0 ?ReadFloat_157cbb0@ValueChecks@@SAXPEBUByteOwner@ValueChecksData@@PEAM@Z
#include "ValueChecks.h"

using namespace ValueChecksData;

// Check the sign of the stored state.
bool ValueChecks::IsNegative_316fa0(const SignedState* item)
{
    if (item->state < 0) {
        return true;
    }
    return false;
}

// Check whether the status byte is clear.
unsigned ValueChecks::IsClear_b3f870(const StatusRecord* item)
{
    return item->status == 0;
}

// Check for an extra entry.
unsigned ValueChecks::HasExtra_bb5690(const OptionalEntry* item)
{
    return item->extra != nullptr;
}

// Return the address of the entry slot when an owner exists.
Entry** ValueChecks::GetEntrySlot_b498e0(EntryOwner* owner)
{
    if (owner) {
        return &owner->entry;
    }
    return nullptr;
}

// Include the optional entry in the count.
unsigned ValueChecks::CountWithExtra_bb3260(const OptionalEntry* item)
{
    return item->count + (item->extra != nullptr);
}

// Write one indexed float.
void ValueChecks::SetValue_c635c0(FloatTable* table, int index, float value)
{
    table->values[index] = value;
}

// Follow one redirect or keep the original node.
RedirectNode* ValueChecks::Resolve_73f650(RedirectNode* node)
{
    if (node->redirect) {
        node = node->redirect;
    }
    return node;
}

// Use zero for indices outside the five choices.
unsigned char ValueChecks::GetChoice_32b5d0(const ByteChoices* item, unsigned index)
{
    return index < 5 ? item->choices[index] : 0;
}

// Allow a missing owner to yield a null entry.
Entry* ValueChecks::GetEntry_11a16a0(const NullableOwner* owner)
{
    if (!owner) {
        return nullptr;
    }
    return owner->entry;
}

// Map zero to minus one and successive indices to odd values.
void ValueChecks::SetOddValue_75d520(OddValue* item, unsigned char index)
{
    item->value = 2 * index - 1;
}

// Return the code at the matching one-based position.
unsigned short ValueChecks::GetCode_b621e0(const IndexedCode* item, unsigned index)
{
    constexpr unsigned short kFallback = 960;
    return index + 1 == item->position ? item->code : kFallback;
}

// Copy the three values together.
void ValueChecks::CopyTriple_1117610(TripleOwner* owner, const ValueTriple* source)
{
    owner->values = *source;
}

// Prefer the linked slot over local storage.
Entry** ValueChecks::SelectSlot_99a4d0(SlotChoice* item)
{
    return item->link ? &item->link->entry : &item->fallback;
}

// An empty map preserves the input index.
int ValueChecks::MapIndex_acd8d0(const IndexMap* map, int index)
{
    return map->count ? map->indices[index] : index;
}

// Replace the selection with a single bit.
void ValueChecks::SelectBit_b63460(SelectionMask* item, unsigned index)
{
    item->selection = static_cast<unsigned char>(1u << index);
}

// Record equality and return one for a different entry.
unsigned ValueChecks::CheckEntry_84d910(EntryCheck* check, const EntrySource* source)
{
    Entry* current = source->current;
    check->equal = current == check->expected;
    return current != check->expected;
}

// Require both links before reading the entry.
Entry* ValueChecks::FindLinkedEntry_1418010(const SlotRoot* root)
{
    if (root->link && root->link->slot) {
        return root->link->slot->value;
    }
    return nullptr;
}

// Raise the first value and lower the second.
void ValueChecks::AdjustPair_558d60(FloatPair* pair, float decrease, float increase)
{
    pair->first += increase;
    pair->second -= decrease;
}

// Use the alternate node for primary kind five.
Entry* ValueChecks::SelectValue_b63a80(const NodeChoices* choices)
{
    constexpr unsigned char kUseAlternate = 5;
    ChoiceNode* node = choices->primary;
    if (node->kind == kUseAlternate) {
        node = choices->alternate;
    }
    return node->value;
}

// Clear the output when there is no nested owner.
void ValueChecks::ReadNestedEntry_1093370(const NestedOwner* item, Entry** result)
{
    *result = item->owner ? item->owner->entry : nullptr;
}

// Update bit thirteen without changing adjacent flags.
void ValueChecks::SetFlag_1e64f0(FlagState* state, bool enabled)
{
    constexpr unsigned kFlag = 0x2000;
    state->flags = enabled ? state->flags | kFlag : state->flags & ~kFlag;
}

// Consume the pending bit and set its active counterpart.
void ValueChecks::ApplyPending_e48b10(PendingFlags* state)
{
    constexpr unsigned char kPending = 0x08;
    constexpr unsigned char kActive = 0x02;
    if (state->pending & kPending) {
        state->pending &= ~kPending;
        state->active |= kActive;
    }
}

// Increment below the limit and count failed attempts otherwise.
bool ValueChecks::TryIncrement_447930(BoundedCounter* counter)
{
    bool available = counter->count < counter->limit;
    if (available) {
        ++counter->count;
    } else {
        ++counter->misses;
        ++counter->totalMisses;
    }
    return available;
}

// Handle the two switch events and leave other events alone.
unsigned ValueChecks::ApplyEvent_1abbf0(SwitchState* state, const SwitchEvent* event)
{
    constexpr unsigned kEnable = 7;
    constexpr unsigned kDisable = 8;
    switch (event->kind) {
    case kEnable:
        state->enabled = true;
        break;
    case kDisable:
        state->enabled = false;
        break;
    }
    return 0;
}

// Use the spacing and bias selected by mode.
unsigned ValueChecks::ComputeOffset_c2ab50(unsigned mode, unsigned index)
{
    switch (mode) {
    case 1:
        return index + 2;
    case 2:
        return index * 2 + 1;
    default:
        return index * 4;
    }
}

// Test a bit in a packed byte sequence.
bool ValueChecks::TestBit_53e9e0(const unsigned char* bits, unsigned index)
{
    return (bits[index >> 3] & (1u << (index & 7))) != 0;
}

// Count back from the top and return null at the lower boundary.
Entry* ValueChecks::Peek_d27e60(const EntryStack* stack, int depth)
{
    long long remaining = stack->count;
    remaining -= depth;
    if (remaining) {
        return stack->entries[remaining - 1];
    }
    return nullptr;
}

// Mark a nonnull value after placing it in its slot.
void ValueChecks::SetMarkedValue_f5ec10(MarkTable* table, unsigned short index, MarkedValue* value)
{
    constexpr unsigned kMarked = 0x80;
    table->slots[index]->value = value;
    if (value) {
        value->flags |= kMarked;
    }
}

// Update the fourth bit of the linked flags.
void ValueChecks::SetLinkedFlag_e07500(FlagOwner* owner, bool enabled)
{
    constexpr unsigned char kFlag = 0x08;
    auto& flags = owner->state->flags;
    unsigned char clear = flags & ~kFlag;
    unsigned char set = flags | kFlag;
    flags = !enabled ? clear : set;
}

// Convert the optional byte to a float with a zero default.
void ValueChecks::ReadFloat_157cbb0(const ByteOwner* owner, float* result)
{
    *result = owner->source ? static_cast<float>(owner->source->value) : 0.0f;
}

// Leave the output unchanged when the source is missing.
bool ValueChecks::ReadValues_5629c0(const ValuesOwner* owner, ThreeValues* result)
{
    const ValuesSource* source = owner->source;
    if (source) {
        result->first = source->values.first;
        result->second = source->values.second;
        result->third = source->values.third;
        return true;
    }
    return false;
}

// Group all values above two into class three.
unsigned ValueChecks::Classify_12b4ab0(unsigned value)
{
    switch (value) {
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

// Copy both entries when the table is populated.
bool ValueChecks::ReadPair_ec6600(const PairTable* table, Entry** first, Entry** second, unsigned index)
{
    if (table->count) {
        const auto& pair = table->pairs[index];
        *first = pair.first;
        *second = pair.second;
        return true;
    }
    return false;
}

// Set or clear a single bit in a byte sequence.
void ValueChecks::SetBit_53e9b0(unsigned char* bits, unsigned index, bool enabled)
{
    unsigned bit = index & 7;
    index >>= 3;
    unsigned value = bits[index];
    if (enabled) {
        value |= 1u << bit;
    } else {
        value &= ~(1u << bit);
    }
    bits[index] = static_cast<unsigned char>(value);
}

// Skip empty slots and return the first populated one.
Entry* ValueChecks::FirstPresent_2d45c0(const SparseEntries* table)
{
    for (unsigned i = 0; i < table->count; ++i) {
        if (table->entries[i]) {
            return table->entries[i];
        }
    }
    return nullptr;
}

// Update the lock state selected by the virtual key.
void ValueChecks::SetLockState_ded6c0(KeyStates* states, unsigned key, unsigned char value)
{
    constexpr unsigned kCapsLock = 0x14;
    constexpr unsigned kNumLock = 0x90;
    constexpr unsigned kScrollLock = 0x91;
    switch (key) {
    case kCapsLock:
        states->capsLock = value;
        break;
    case kNumLock:
        states->numLock = value;
        break;
    case kScrollLock:
        states->scrollLock = value;
        break;
    }
}

// Map tags one through three to zero-based classes.
unsigned ValueChecks::DecodeClass_1027e00(unsigned value)
{
    constexpr unsigned kTagMask = 0xF00000;
    switch (value & kTagMask) {
    case 0x100000:
        return 0;
    case 0x200000:
        return 1;
    case 0x300000:
        return 2;
    default:
        return 3;
    }
}

// Count complete bytes separately in the two optional sources.
unsigned ValueChecks::CountBytes_1498f90(const BitPair* pair)
{
    unsigned first = pair->first ? pair->first->bits >> 3 : 0;
    unsigned second = pair->second ? pair->second->bits >> 3 : 0;
    return first + second;
}

// Extend a planar transform with identity depth and homogeneous coordinates.
AffineMatrix* ValueChecks::ExpandPlane_d008a0(AffineMatrix* matrix, const AffinePlane* source)
{
    matrix->rows[0][0] = source->rows[0][0];
    matrix->rows[1][0] = source->rows[0][1];
    matrix->rows[2][0] = 0.0f;
    matrix->rows[3][0] = source->rows[0][2];
    matrix->rows[0][1] = source->rows[1][0];
    matrix->rows[1][1] = source->rows[1][1];
    matrix->rows[2][1] = 0.0f;
    matrix->rows[3][1] = source->rows[1][2];
    matrix->rows[0][2] = 0.0f;
    matrix->rows[1][2] = 0.0f;
    matrix->rows[2][2] = 1.0f;
    matrix->rows[3][2] = 0.0f;
    matrix->rows[0][3] = 0.0f;
    matrix->rows[1][3] = 0.0f;
    matrix->rows[2][3] = 0.0f;
    matrix->rows[3][3] = 1.0f;
    return matrix;
}

// Read inline text for capacities below sixteen.
const char* ValueChecks::GetText_142cb0(const TextLink* link)
{
    const auto& text = link->owner->text;
    return text.capacity < sizeof(text.storage.local) ? text.storage.local : text.storage.heap;
}
