// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction.
// StateQueries, StateQueryData: GUESS(low); names and partial layouts inferred from field access and control flow.
// Adapted bodies: none
// 0x1085cd0 StateQueries::EqualKeys_1085cd0
// 0xc5ae30 StateQueries::IsEmpty_c5ae30
// 0x15aebb0 StateQueries::InFinalRange_15aebb0
// 0x2591c0 StateQueries::CopyScalar_2591c0
// 0xc12540 StateQueries::FilterByMask_c12540
// 0xe4f7f0 StateQueries::EnableChild_e4f7f0
// 0xe9f780 StateQueries::SetBounds_e9f780
// 0x3a4b80 StateQueries::HasChildFlag_3a4b80
// 0xb65c70 StateQueries::SelectBit_b65c70
// 0xb64b80 StateQueries::SelectBit_b64b80
// 0xbdc7a0 StateQueries::GetIndirectValue_bdc7a0
// 0xaedb60 StateQueries::AlignedByteCount_aedb60
// 0x12536b0 StateQueries::GetModeOrDefault_12536b0
// 0x6767c0 StateQueries::GetType71_6767c0
// 0x14a21e0 StateQueries::ReadTaggedFloat_14a21e0
// 0x576400 StateQueries::ConsumeCount_576400
// 0x1065f30 StateQueries::Accumulate_1065f30
// 0xd2b1f0 StateQueries::SetNestedFlag_d2b1f0
// 0x3fdd50 StateQueries::GetIndexOrValue_3fdd50
// 0xcfc570 StateQueries::CountCharacters_cfc570
// 0x729da0 StateQueries::ClearPair_729da0
// 0x3ae7d0 StateQueries::CopyTaggedValue_3ae7d0
// 0xc60e50 StateQueries::SelectEntry_c60e50
// 0x1350cd0 StateQueries::GetEnd_1350cd0
// 0xacae70 StateQueries::GetWithFallback_acae70
// 0xcefb50 StateQueries::ApplyPending_cefb50
// 0x1086910 StateQueries::GetHighByteEntry_1086910
// 0x11eb8e0 StateQueries::WriteByte_11eb8e0
// 0x11eba60 StateQueries::WriteWord_11eba60
// 0x114cbd0 StateQueries::ReplaceValues_114cbd0
// 0x702600 StateQueries::SubmitValue_702600
// 0x7023e0 StateQueries::CopyTriple_7023e0
// 0x6f50f0 ActorProcess::SetInCommandState6f50f0
// 0x11111b0 StateQueries::PackCoordinates_11111b0
// 0xc5f770 StateQueries::GetIndexedValue_c5f770
// 0x10d4610 StateQueries::AddToAll_10d4610
// 0xecd430 StateQueries::PublishState_ecd430
// 0x6efb60 StateQueries::ReleaseCount_6efb60
// 0xbc4d70 StateQueries::AdvanceState_bc4d70
// 0x1301fe0 StateQueries::NormalizeCode_1301fe0
// CI hash: 0x2591c0 ?CopyScalar_2591c0@StateQueries@@SAPEAUScalarCopy@StateQueryData@@PEAU23@PEBU23@@Z
// CI hash: 0x3a4b80 ?HasChildFlag_3a4b80@StateQueries@@SA_NPEBUFlagLink@StateQueryData@@@Z
// CI hash: 0x3ae7d0 ?CopyTaggedValue_3ae7d0@StateQueries@@SAXPEAUVariantRecord@StateQueryData@@PEBU23@@Z
// CI hash: 0x3fdd50 ?GetIndexOrValue_3fdd50@StateQueries@@SAIPEBUAssignmentLink@StateQueryData@@@Z
// CI hash: 0x576400 ?ConsumeCount_576400@StateQueries@@SAXPEAUCountState@StateQueryData@@@Z
// CI hash: 0x6767c0 ?GetType71_6767c0@StateQueries@@SAPEAUTypedEntry@StateQueryData@@PEBUTypedLink@3@@Z
// CI hash: 0x6efb60 ?ReleaseCount_6efb60@StateQueries@@SAXPEBQEAUCountedRecord@StateQueryData@@@Z
// CI hash: 0x6f50f0 ?SetInCommandState6f50f0@ActorProcess@@QEAAX_N@Z
// CI hash: 0x7023e0 ?CopyTriple_7023e0@StateQueries@@SAXPEBUTripleLink@StateQueryData@@PEBUWordTriple@3@@Z
// CI hash: 0x702600 ?SubmitValue_702600@StateQueries@@SAXPEBUSubmissionLink@StateQueryData@@E_K@Z
// CI hash: 0x729da0 ?ClearPair_729da0@StateQueries@@SAXPEBUPairLink@StateQueryData@@@Z
// CI hash: 0xacae70 ?GetWithFallback_acae70@StateQueries@@SAPEAUFallbackValue@StateQueryData@@PEBUFallbackLink@3@@Z
// CI hash: 0xaedb60 ?AlignedByteCount_aedb60@StateQueries@@SAHH@Z
// CI hash: 0xb64b80 ?SelectBit_b64b80@StateQueries@@SAXPEAULongSelection@StateQueryData@@I@Z
// CI hash: 0xb65c70 ?SelectBit_b65c70@StateQueries@@SAXPEAUShortSelection@StateQueryData@@I@Z
// CI hash: 0xbc4d70 ?AdvanceState_bc4d70@StateQueries@@SAIPEAUTransitionRecord@StateQueryData@@@Z
// CI hash: 0xbdc7a0 ?GetIndirectValue_bdc7a0@StateQueries@@SAPEAUEntryValue@StateQueryData@@PEBUEntrySlot@3@@Z
// CI hash: 0xc12540 ?FilterByMask_c12540@StateQueries@@SAPEAUFlagRecord@StateQueryData@@PEAU23@I@Z
// CI hash: 0xc5ae30 ?IsEmpty_c5ae30@StateQueries@@SAHPEB_K@Z
// CI hash: 0xc5f770 ?GetIndexedValue_c5f770@StateQueries@@SA_JPEBUIndexedValues@StateQueryData@@H@Z
// CI hash: 0xc60e50 ?SelectEntry_c60e50@StateQueries@@SAPEAUEntrySelection@StateQueryData@@PEAUEntryOwner@3@PEAU23@H@Z
// CI hash: 0xcefb50 ?ApplyPending_cefb50@StateQueries@@SAXPEAUPendingValue@StateQueryData@@@Z
// CI hash: 0xcfc570 ?CountCharacters_cfc570@StateQueries@@SA_KPEB_W@Z
// CI hash: 0xd2b1f0 ?SetNestedFlag_d2b1f0@StateQueries@@SAXPEBQEAUFlagOwner@StateQueryData@@@Z
// CI hash: 0xe4f7f0 ?EnableChild_e4f7f0@StateQueries@@SAXPEBUChildLink@StateQueryData@@@Z
// CI hash: 0xe9f780 ?SetBounds_e9f780@StateQueries@@SAXPEAUBoundsState@StateQueryData@@_K@Z
// CI hash: 0xecd430 ?PublishState_ecd430@StateQueries@@SAXPEAUPublicationState@StateQueryData@@@Z
// CI hash: 0x1065f30 ?Accumulate_1065f30@StateQueries@@SAXPEAUScalarState@StateQueryData@@@Z
// CI hash: 0x1085cd0 ?EqualKeys_1085cd0@StateQueries@@SA_N_K0@Z
// CI hash: 0x1086910 ?GetHighByteEntry_1086910@StateQueries@@SAIPEBULookupOwner@StateQueryData@@I@Z
// CI hash: 0x10d4610 ?AddToAll_10d4610@StateQueries@@SAXPEBUScalarOwner@StateQueryData@@M@Z
// CI hash: 0x11111b0 ?PackCoordinates_11111b0@StateQueries@@SA_KPEBUCoordinates@StateQueryData@@@Z
// CI hash: 0x114cbd0 ?ReplaceValues_114cbd0@StateQueries@@SAXPEBUValueList@StateQueryData@@II@Z
// CI hash: 0x11eb8e0 ?WriteByte_11eb8e0@StateQueries@@SA_NPEAUWriteBuffer@StateQueryData@@E@Z
// CI hash: 0x11eba60 ?WriteWord_11eba60@StateQueries@@SA_NPEAUWriteBuffer@StateQueryData@@_K@Z
// CI hash: 0x12536b0 ?GetModeOrDefault_12536b0@StateQueries@@SAEPEBUModeLink@StateQueryData@@@Z
// CI hash: 0x1301fe0 ?NormalizeCode_1301fe0@StateQueries@@SAHH@Z
// CI hash: 0x1350cd0 ?GetEnd_1350cd0@StateQueries@@SAPEAIPEAUWordBuffer@StateQueryData@@@Z
// CI hash: 0x14a21e0 ?ReadTaggedFloat_14a21e0@StateQueries@@SAXPEBUTaggedFloat@StateQueryData@@PEAM@Z
// CI hash: 0x15aebb0 ?InFinalRange_15aebb0@StateQueries@@SAH_K@Z
#include "StateQueries.h"
#include <cstring>

using namespace StateQueryData;

// Compare the complete keys.
bool StateQueries::EqualKeys_1085cd0(unsigned long long left, unsigned long long right)
{
    return right == left;
}

// Report whether the slot is zero.
int StateQueries::IsEmpty_c5ae30(const unsigned long long* slot)
{
    return *slot == 0;
}

// Check for one of the last eighteen key values.
int StateQueries::InFinalRange_15aebb0(unsigned long long key)
{
    constexpr unsigned long long kLastRegularKey = ~18ULL;
    return key > kLastRegularKey;
}

// Copy a scalar and return its destination.
ScalarCopy* StateQueries::CopyScalar_2591c0(ScalarCopy* out, const ScalarCopy* source)
{
    *out = *source;
    return out;
}

// Keep the record when any requested flag is present.
FlagRecord* StateQueries::FilterByMask_c12540(FlagRecord* record, unsigned mask)
{
    return (record->flags & mask) ? record : nullptr;
}

// Enable the linked child when present.
void StateQueries::EnableChild_e4f7f0(const ChildLink* link)
{
    if (link->child) {
        link->child->enabled = true;
    }
}

// Collapse both bounds to the same value.
void StateQueries::SetBounds_e9f780(BoundsState* state, unsigned long long value)
{
    state->upper = value;
    state->lower = value;
}

// Check the low flag of an optional child.
bool StateQueries::HasChildFlag_3a4b80(const FlagLink* state)
{
    constexpr unsigned char kChildFlag = 0x01;
    if (state->child) {
        return (state->child->flags & kChildFlag) != 0;
    }
    return false;
}

// Replace the selection with a single bit.
void StateQueries::SelectBit_b65c70(ShortSelection* state, unsigned index)
{
    state->selection = static_cast<unsigned char>(1u << index);
}

// Replace the selection with a single bit.
void StateQueries::SelectBit_b64b80(LongSelection* state, unsigned index)
{
    state->selection = static_cast<unsigned char>(1u << index);
}

// Follow the slot and return the optional entry value.
EntryValue* StateQueries::GetIndirectValue_bdc7a0(const EntrySlot* state)
{
    auto entry = *state->slot;
    return entry ? entry->value : nullptr;
}

// Convert the adjusted bit count to bytes and round up to a sixteen-byte boundary.
int StateQueries::AlignedByteCount_aedb60(int bits)
{
    constexpr int kAlignment = 16;
    return ((bits + 8) / 8 + kAlignment - 1) & ~(kAlignment - 1);
}

// Use mode one when no source is attached.
unsigned char StateQueries::GetModeOrDefault_12536b0(const ModeLink* state)
{
    return state->source ? state->source->mode : 1;
}

// Accept only an attached entry of type 71.
TypedEntry* StateQueries::GetType71_6767c0(const TypedLink* link)
{
    constexpr unsigned char kEntryType = 71;
    auto entry = link->entry;
    TypedEntry* result = nullptr;
    if (entry && entry->type == kEntryType) {
        result = entry;
    }
    return result;
}

// Supply zero when the tag does not indicate a float.
void StateQueries::ReadTaggedFloat_14a21e0(const TaggedFloat* state, float* result)
{
    constexpr unsigned kFloatTag = 4;
    if (state->tag != kFloatTag) {
        *result = 0.0f;
        return;
    }
    *result = state->value;
}

// Consume a count if available and mark zero as exhausted.
void StateQueries::ConsumeCount_576400(CountState* state)
{
    constexpr unsigned kExhausted = 2;
    if (state->remaining) {
        --state->remaining;
    }
    if (state->remaining == 0) {
        state->status = kExhausted;
    }
}

// Add the stored increment to the running total.
void StateQueries::Accumulate_1065f30(ScalarState* state)
{
    state->total = state->increment + state->total;
}

// Mark the nested state when an owner is present.
void StateQueries::SetNestedFlag_d2b1f0(FlagOwner* const* slot)
{
    constexpr unsigned kNestedFlag = 0x80000;
    if (*slot) {
        (*slot)->state->flags |= kNestedFlag;
    }
}

// Use the entry value in place of the missing index.
unsigned StateQueries::GetIndexOrValue_3fdd50(const AssignmentLink* link)
{
    auto entry = link->entry;
    if (entry) {
        return entry->index != -1 ? entry->index : entry->value;
    }
    return 0;
}

// Count wide characters up to the terminator.
unsigned long long StateQueries::CountCharacters_cfc570(const wchar_t* text)
{
    unsigned long long length = ~0ULL;
    do {
        ++length;
    } while (text[length]);
    return length;
}

// Clear both markers on the optional record.
void StateQueries::ClearPair_729da0(const PairLink* link)
{
    if (link->record) {
        link->record->first = false;
        link->record->second = false;
    }
}

// Copy the active payload width before writing the tag.
void StateQueries::CopyTaggedValue_3ae7d0(VariantRecord* out, const VariantRecord* source)
{
    if (!source->tag) {
        out->payload.wide = source->payload.wide;
    } else {
        out->payload.narrow = source->payload.narrow;
    }
    out->tag = source->tag;
}

// Pair an owner with the selected entry.
EntrySelection* StateQueries::SelectEntry_c60e50(EntryOwner* owner, EntrySelection* result, int index)
{
    auto table = owner->table;
    result->owner = owner;
    result->entry = table->items[index].entry;
    return result;
}

// Locate the end of inline or external storage.
unsigned* StateQueries::GetEnd_1350cd0(WordBuffer* buffer)
{
    if (buffer->first != buffer->last) {
        return buffer->first + buffer->count;
    }
    return buffer->local + buffer->count;
}

// Prefer the local value and otherwise consult the parent.
FallbackValue* StateQueries::GetWithFallback_acae70(const FallbackLink* link)
{
    if (link->value) {
        return link->value;
    }
    auto source = link->parent->source;
    return source ? source->value : nullptr;
}

// Consume a pending value unless the slot is empty.
void StateQueries::ApplyPending_cefb50(PendingValue* state)
{
    constexpr unsigned kEmpty = 0x80000000;
    if (state->pending != kEmpty) {
        state->current = state->pending;
        state->pending = kEmpty;
    }
}

// Use the top byte as an index, returning zero outside the table.
unsigned StateQueries::GetHighByteEntry_1086910(const LookupOwner* owner, unsigned key)
{
    unsigned index = key >> 24;
    auto table = owner->table;
    if (index >= table->count) {
        return 0;
    }
    return table->entries[index].value;
}

// Write and advance only when the value fits.
bool StateQueries::WriteByte_11eb8e0(WriteBuffer* buffer, unsigned char value)
{
    auto end = buffer->start + buffer->capacity;
    bool fits = buffer->cursor <= end - sizeof(value);
    if (fits) {
        *buffer->cursor = value;
        buffer->cursor += sizeof(value);
    }
    return fits;
}

// Write and advance only when the value fits.
bool StateQueries::WriteWord_11eba60(WriteBuffer* buffer, unsigned long long value)
{
    auto end = buffer->start + buffer->capacity;
    bool fits = buffer->cursor <= end - sizeof(value);
    if (fits) {
        std::memcpy(buffer->cursor, &value, sizeof(value));
        buffer->cursor += sizeof(value);
    }
    return fits;
}

// Replace every matching value along the chain.
void StateQueries::ReplaceValues_114cbd0(const ValueList* list, unsigned oldValue, unsigned newValue)
{
    auto node = list->first;
    while (node) {
        auto next = node->next;
        if (node->value == oldValue) {
            node->value = newValue;
        }
        node = next;
    }
}

// Set the value and mode before marking the submission ready.
void StateQueries::SubmitValue_702600(const SubmissionLink* link, unsigned char mode, unsigned long long value)
{
    if (link->state) {
        link->state->value = value;
        link->state->mode = mode;
        link->state->ready = true;
    }
}

// Copy three words to the linked state when available.
void StateQueries::CopyTriple_7023e0(const TripleLink* link, const WordTriple* value)
{
    auto state = link->state;
    if (state) {
        state->value.first = value->first;
        state->value.second = value->second;
        state->value.third = value->third;
    }
}

// Notes whether the actor is under command; leaving that state also clears the value kept for it.
void ActorProcess::SetInCommandState6f50f0(bool a_inCommandState)
{
    if (high) {
        high->inCommandState = a_inCommandState;
        if (!a_inCommandState) {
            ClearUnk358();
        }
    }
}

// Pack three low 21-bit components into one key.
unsigned long long StateQueries::PackCoordinates_11111b0(const Coordinates* point)
{
    constexpr unsigned kComponentMask = 0x1FFFFF;
    constexpr unsigned kBits = 21;
    unsigned long long key = point->x & kComponentMask;
    key = (key << kBits) | (point->y & kComponentMask);
    return (key << kBits) | (point->z & kComponentMask);
}

// Read the selected integer width and return zero for unknown formats.
long long StateQueries::GetIndexedValue_c5f770(const IndexedValues* values, int index)
{
    switch (values->format) {
    case 0:
        return values->narrow[index];
    case 1:
        return values->wide[index];
    default:
        return 0;
    }
}

// Increment the first scalar of each record.
void StateQueries::AddToAll_10d4610(const ScalarOwner* owner, float delta)
{
    auto table = owner->link->table;
    for (int i = 0; i < table->count; ++i) {
        table->records[i].value = delta + table->records[i].value;
    }
}

// Fence prior memory accesses before publishing the new state.
void StateQueries::PublishState_ecd430(PublicationState* state)
{
    constexpr unsigned kPublished = 2;
    // Order prior memory accesses before the publication store.
    _mm_mfence();
    state->status = kPublished;
}

// Decrement the linked count atomically when a record is present.
void StateQueries::ReleaseCount_6efb60(CountedRecord* const* slot)
{
    if (*slot) {
        // Keep the shared count update atomic.
        _InterlockedDecrement(&(*slot)->count);
    }
}

// Fence prior memory accesses before advancing the state.
unsigned StateQueries::AdvanceState_bc4d70(TransitionRecord* state)
{
    constexpr unsigned kInitial = 1;
    constexpr unsigned kNext = 2;
    unsigned prior = state->status;
    if (prior == kInitial) {
        // Order prior memory accesses before the transition store.
        _mm_mfence();
        state->status = kNext;
    }
    return prior;
}

// Map four special codes to their preceding even values.
int StateQueries::NormalizeCode_1301fe0(int code)
{
    switch (code) {
    case 1:
        return 0;
    case 3:
        return 2;
    case 7:
        return 6;
    case 9:
        return 8;
    default:
        return code;
    }
}
