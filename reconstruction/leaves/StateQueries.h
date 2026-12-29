// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction.
// StateQueries, StateQueryData: GUESS(low); names and partial layouts inferred from field access and control flow.
// ActorProcess::high: CRASHLOGGER_PDB(59818@2026.10.24); the caller at 0x687d44 passes the process of an actor
// HighProcessData::unk358, HighProcessData::inCommandState: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorProcess::SetInCommandState6f50f0, ActorProcess::ClearUnk358, a_inCommandState: GUESS(low)
// ActorProcess: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial view, only what this function reads
// HighProcessData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view, only what this function reads
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <intrin.h>

namespace StateQueryData
{
    struct ScalarCopy
    {
        double value;  // 00
    };

    struct FlagRecord
    {
        unsigned char unk00[20];  // 00-13
        unsigned flags;  // 14
    };

    struct ChildStatus
    {
        unsigned char unk00[48];  // 00-2F
        bool enabled;  // 30
    };

    struct ChildLink
    {
        unsigned char unk00[40];  // 00-27
        ChildStatus* child;  // 28
    };

    struct BoundsState
    {
        unsigned char unk00[2944];  // 00-B7F
        unsigned long long lower;  // B80
        unsigned long long upper;  // B88
    };

    struct ChildFlags
    {
        unsigned char unk00[64];  // 00-3F
        unsigned char flags;  // 40
    };

    struct FlagLink
    {
        unsigned char unk00[48];  // 00-2F
        ChildFlags* child;  // 30
    };

    struct ShortSelection
    {
        unsigned char unk00[99];  // 00-62
        unsigned char selection;  // 63
    };

    struct LongSelection
    {
        unsigned char unk00[251];  // 00-FA
        unsigned char selection;  // FB
    };

    struct EntryValue;

    struct SlotEntry
    {
        unsigned char unk00[16];  // 00-0F
        EntryValue* value;  // 10
    };

    struct EntrySlot
    {
        unsigned char unk00[16];  // 00-0F
        SlotEntry** slot;  // 10
    };

    struct ModeSource
    {
        unsigned char unk00[128];  // 00-7F
        unsigned char mode;  // 80
    };

    struct ModeLink
    {
        unsigned char unk00[64];  // 00-3F
        ModeSource* source;  // 40
    };

    struct TypedEntry
    {
        unsigned char unk00[26];  // 00-19
        unsigned char type;  // 1A
    };

    struct TypedLink
    {
        unsigned char unk00[312];  // 00-137
        TypedEntry* entry;  // 138
    };

    struct TaggedFloat
    {
        unsigned tag;  // 00
        float value;  // 04
    };

    struct CountState
    {
        unsigned char unk00[24];  // 00-17
        unsigned status;  // 18
        unsigned remaining;  // 1C
    };

    struct ScalarState
    {
        unsigned char unk00[136];  // 00-87
        float increment;  // 88
        unsigned char unk8C[440];  // 8C-243
        float total;  // 244
    };

    struct NestedFlags
    {
        unsigned char unk00[9696];  // 00-25DF
        unsigned flags;  // 25E0
    };

    struct FlagOwner
    {
        unsigned char unk00[1304];  // 00-517
        NestedFlags* state;  // 518
    };

    struct AssignmentEntry
    {
        unsigned char unk00[88];  // 00-57
        int index;  // 58
        unsigned char unk5C[276];  // 5C-16F
        unsigned value;  // 170
    };

    struct AssignmentLink
    {
        unsigned char unk00[16];  // 00-0F
        AssignmentEntry* entry;  // 10
    };

    struct PairMarkers
    {
        unsigned char unk00[791];  // 00-316
        bool first;  // 317
        bool second;  // 318
    };

    struct PairLink
    {
        unsigned char unk00[8];  // 00-07
        PairMarkers* record;  // 08
    };

    union VariantStorage
    {
        unsigned long long wide;
        unsigned narrow;
    };

    struct VariantRecord
    {
        unsigned tag;  // 00
        unsigned char unk04[4];  // 04-07
        VariantStorage payload;  // 08
    };

    struct TableValue;

    struct TableItem
    {
        TableValue* entry;  // 00
        unsigned char unk08[8];  // 08-0F
    };

    struct EntryTable
    {
        unsigned char unk00[16];  // 00-0F
        TableItem* items;  // 10
    };

    struct EntryOwner
    {
        unsigned char unk00[16];  // 00-0F
        EntryTable* table;  // 10
    };

    struct EntrySelection
    {
        EntryOwner* owner;  // 00
        TableValue* entry;  // 08
    };

    struct WordBuffer
    {
        unsigned* first;  // 00
        unsigned* last;  // 08
        unsigned char unk10[8];  // 10-17
        unsigned long long count;  // 18
        unsigned local[1];  // 20, start of inline storage, extent unknown
    };

    struct FallbackValue;

    struct FallbackSource
    {
        unsigned char unk00[312];  // 00-137
        FallbackValue* value;  // 138
    };

    struct FallbackParent
    {
        unsigned char unk00[120];  // 00-77
        FallbackSource* source;  // 78
    };

    struct FallbackLink
    {
        FallbackParent* parent;  // 00
        unsigned char unk08[48];  // 08-37
        FallbackValue* value;  // 38
    };

    struct PendingValue
    {
        unsigned char unk00[288];  // 00-11F
        unsigned current;  // 120
        unsigned pending;  // 124
    };

    struct LookupEntry
    {
        unsigned value;  // 00
        unsigned char unk04[8];  // 04-0B
    };

    struct LookupTable
    {
        unsigned char unk00[24];  // 00-17
        unsigned short count;  // 18
        unsigned char unk1A[30];  // 1A-37
        LookupEntry* entries;  // 38
    };

    struct LookupOwner
    {
        unsigned char unk00[120];  // 00-77
        LookupTable* table;  // 78
    };

    struct WriteBuffer
    {
        unsigned char unk00[8];  // 00-07
        unsigned char* start;  // 08
        unsigned char* cursor;  // 10
        unsigned capacity;  // 18
    };

    struct ValueNode
    {
        ValueNode* next;  // 00
        unsigned char unk08[76];  // 08-53
        unsigned value;  // 54
    };

    struct ValueList
    {
        unsigned char unk00[48];  // 00-2F
        ValueNode* first;  // 30
    };

    struct SubmissionState
    {
        unsigned char unk00[624];  // 00-26F
        unsigned long long value;  // 270
        unsigned char unk278[491];  // 278-462
        unsigned char mode;  // 463
        bool ready;  // 464
    };

    struct SubmissionLink
    {
        unsigned char unk00[16];  // 00-0F
        SubmissionState* state;  // 10
    };

    struct WordTriple
    {
        unsigned first;  // 00
        unsigned second;  // 04
        unsigned third;  // 08
    };

    struct TripleState
    {
        unsigned char unk00[1048];  // 00-417
        WordTriple value;  // 418
    };

    struct TripleLink
    {
        unsigned char unk00[16];  // 00-0F
        TripleState* state;  // 10
    };

    struct ActivityLink;  // only the merged headers Owner11eba30.h, Owner3fdf60.h and Ownerbc4ee0.h still name it

    struct Coordinates
    {
        unsigned x;  // 00
        unsigned y;  // 04
        unsigned z;  // 08
    };

    struct IndexedValues
    {
        unsigned char unk00[16];  // 00-0F
        unsigned format;  // 10
        unsigned char unk14[4];  // 14-17
        int* narrow;  // 18
        unsigned char unk20[8];  // 20-27
        long long* wide;  // 28
    };

    struct ScalarRecord
    {
        float value;  // 00
        unsigned char unk04[140];  // 04-8F
    };

    struct ScalarTable
    {
        unsigned char unk00[64];  // 00-3F
        ScalarRecord* records;  // 40
        int count;  // 48
    };

    struct ScalarLink
    {
        unsigned char unk00[16];  // 00-0F
        ScalarTable* table;  // 10
    };

    struct ScalarOwner
    {
        unsigned char unk00[24];  // 00-17
        ScalarLink* link;  // 18
    };

    struct PublicationState
    {
        unsigned char unk00[8];  // 00-07
        unsigned status;  // 08
    };

    struct CountedRecord
    {
        unsigned char unk00[220];  // 00-DB
        long count;  // DC
    };

    struct TransitionRecord
    {
        unsigned char unk00[360];  // 00-167
        unsigned status;  // 168
    };
}

// The part of an actor's process that only a fully processed actor has.
struct HighProcessData
{
    unsigned char      unk000[0x358];   // 000
    unsigned long long unk358;          // 358
    unsigned char      unk360[0xF9];    // 360
    bool               inCommandState;  // 459
};
static_assert(offsetof(HighProcessData, unk358) == 0x358, "HighProcessData::unk358 offset");
static_assert(offsetof(HighProcessData, inCommandState) == 0x459, "HighProcessData::inCommandState offset");

// The process of an actor.
class ActorProcess
{
public:
    void SetInCommandState6f50f0(bool a_inCommandState);  // compared: 0x6f50f0

    // Clears the value kept while the actor is under command; an actor without this part of its process has none.
    void ClearUnk358()
    {
        if (high) {
            high->unk358 = 0;
        }
    }

    unsigned char    unk00[0x10];  // 00
    HighProcessData* high;         // 10
};
static_assert(offsetof(ActorProcess, high) == 0x10, "ActorProcess::high offset");

class StateQueries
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
    static unsigned GetIndexOrValue_3fdd50(const StateQueryData::AssignmentLink* link);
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
    static unsigned long long PackCoordinates_11111b0(const StateQueryData::Coordinates* point);
    static long long GetIndexedValue_c5f770(const StateQueryData::IndexedValues* values, int index);
    static void AddToAll_10d4610(const StateQueryData::ScalarOwner* owner, float delta);
    static void PublishState_ecd430(StateQueryData::PublicationState* state);
    static void ReleaseCount_6efb60(StateQueryData::CountedRecord* const* slot);
    static unsigned AdvanceState_bc4d70(StateQueryData::TransitionRecord* state);
    static int NormalizeCode_1301fe0(int code);
};
