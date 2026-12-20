// Source exposure: binary-analysis (pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction. Stamped as a twin of matched 0x3fdd50 (leaves/StateQueries): source copied, names replaced by placeholders.
// StateQueryData: GUESS(low); names and partial layouts inferred from field access and control flow.
// Adapted bodies: none
// Function3fdf60, Owner3fdf60: GUESS(low) STANDIN
#pragma once
#include "StateQueries.h"
#include <cstring>

class Owner3fdf60
{
public:
    static bool EqualKeys_1085cd0(unsigned long long left, unsigned long long right);
    static int IsEmpty_c5ae30(const unsigned long long* slot);
    static int InFinalRange_15aebb0(unsigned long long key);
    static StateQueryData::ScalarCopy* CopyScalar_2591c0(StateQueryData::ScalarCopy* out, const StateQueryData::ScalarCopy* source);
    static StateQueryData::FlagRecord* FilterByMask_c12540(StateQueryData::FlagRecord* record, unsigned mask);
    static void EnableChild_e4f7f0(const StateQueryData::ChildLink* link);
    static void SetBounds_e9f780(StateQueryData::BoundsState* state, unsigned long long value);
    static bool HasChildFlag_3a4b80(const StateQueryData::FlagLink* state);
    static void SelectBit_b65c70(StateQueryData::ShortSelection* state, unsigned index);
    static void SelectBit_b64b80(StateQueryData::LongSelection* state, unsigned index);
    static StateQueryData::EntryValue* GetIndirectValue_bdc7a0(const StateQueryData::EntrySlot* state);
    static int AlignedByteCount_aedb60(int bits);
    static unsigned char GetModeOrDefault_12536b0(const StateQueryData::ModeLink* state);
    static StateQueryData::TypedEntry* GetType71_6767c0(const StateQueryData::TypedLink* link);
    static void ReadTaggedFloat_14a21e0(const StateQueryData::TaggedFloat* state, float* result);
    static void ConsumeCount_576400(StateQueryData::CountState* state);
    static void Accumulate_1065f30(StateQueryData::ScalarState* state);
    static void SetNestedFlag_d2b1f0(StateQueryData::FlagOwner* const* slot);
    static unsigned Function3fdf60(const StateQueryData::AssignmentLink* link);
    static unsigned long long CountCharacters_cfc570(const wchar_t* text);
    static void ClearPair_729da0(const StateQueryData::PairLink* link);
    static void CopyTaggedValue_3ae7d0(StateQueryData::VariantRecord* out, const StateQueryData::VariantRecord* source);
    static StateQueryData::EntrySelection* SelectEntry_c60e50(StateQueryData::EntryOwner* owner, StateQueryData::EntrySelection* result, int index);
    static unsigned* GetEnd_1350cd0(StateQueryData::WordBuffer* buffer);
    static StateQueryData::FallbackValue* GetWithFallback_acae70(const StateQueryData::FallbackLink* link);
    static void ApplyPending_cefb50(StateQueryData::PendingValue* state);
    static unsigned GetHighByteEntry_1086910(const StateQueryData::LookupOwner* owner, unsigned key);
    static bool WriteByte_11eb8e0(StateQueryData::WriteBuffer* buffer, unsigned char value);
    static bool WriteWord_11eba60(StateQueryData::WriteBuffer* buffer, unsigned long long value);
    static void ReplaceValues_114cbd0(const StateQueryData::ValueList* list, unsigned oldValue, unsigned newValue);
    static void SubmitValue_702600(const StateQueryData::SubmissionLink* link, unsigned char mode, unsigned long long value);
    static void CopyTriple_7023e0(const StateQueryData::TripleLink* link, const StateQueryData::WordTriple* value);
    static void SetActive_6f50f0(const StateQueryData::ActivityLink* link, bool active);
    static unsigned long long PackCoordinates_11111b0(const StateQueryData::Coordinates* point);
    static long long GetIndexedValue_c5f770(const StateQueryData::IndexedValues* values, int index);
    static void AddToAll_10d4610(const StateQueryData::ScalarOwner* owner, float delta);
    static void PublishState_ecd430(StateQueryData::PublicationState* state);
    static void ReleaseCount_6efb60(StateQueryData::CountedRecord* const* slot);
    static unsigned AdvanceState_bc4d70(StateQueryData::TransitionRecord* state);
    static int NormalizeCode_1301fe0(int code);
};

