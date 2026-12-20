// Source exposure: binary-analysis (pinned image).
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from local analysis.
// ValueChecks, ValueChecksData: GUESS(low); names and partial layouts inferred from field use.
#pragma once

namespace ValueChecksData
{
struct Entry;

struct SignedState
{
    unsigned char unk00[56];  // 0x00
    signed char state;  // 0x38
};

struct StatusRecord
{
    unsigned char unk00[8];  // 0x00
    unsigned char status;  // 0x08
};

struct OptionalEntry
{
    unsigned char unk00[80];  // 0x00
    Entry* extra;  // 0x50
    unsigned char unk58[8];  // 0x58
    unsigned count;  // 0x60
};

struct EntryOwner
{
    unsigned char unk00[32];  // 0x00
    Entry* entry;  // 0x20
};

struct FloatTable
{
    unsigned char unk00[16];  // 0x00
    float* values;  // 0x10
};

struct RedirectNode
{
    unsigned char unk00[24];  // 0x00
    RedirectNode* redirect;  // 0x18
};

struct ByteChoices
{
    unsigned char unk00[16];  // 0x00
    unsigned char choices[5];  // 0x10
};

struct NullableOwner
{
    unsigned char unk00[272];  // 0x00
    Entry* entry;  // 0x110
};

struct OddValue
{
    unsigned char unk00[2512];  // 0x00
    int value;  // 0x9D0
};

struct IndexedCode
{
    unsigned short code;  // 0x00
    unsigned char unk02[14];  // 0x02
    unsigned position;  // 0x10
};

struct ValueTriple
{
    unsigned long long first;  // 0x00
    unsigned long long second;  // 0x08
    unsigned long long third;  // 0x10
};

struct TripleOwner
{
    unsigned char unk00[40];  // 0x00
    ValueTriple values;  // 0x28
};

struct LinkedSlot
{
    unsigned char unk00[8];  // 0x00
    Entry* entry;  // 0x08
};

struct SlotChoice
{
    LinkedSlot* link;  // 0x00
    unsigned char unk08[8];  // 0x08
    Entry* fallback;  // 0x10
};

struct IndexMap
{
    unsigned char unk00[104];  // 0x00
    const int* indices;  // 0x68
    unsigned count;  // 0x70
};

struct SelectionMask
{
    unsigned char unk00[199];  // 0x00
    unsigned char selection;  // 0xC7
};

struct EntryCheck
{
    unsigned char unk00[8];  // 0x00
    Entry* expected;  // 0x08
    bool equal;  // 0x10
};

struct EntrySource
{
    unsigned char unk00[64];  // 0x00
    Entry* current;  // 0x40
};

struct IndirectSlot
{
    unsigned char unk00[16];  // 0x00
    Entry* value;  // 0x10
};

struct SlotLink
{
    IndirectSlot* slot;  // 0x00
};

struct SlotRoot
{
    SlotLink* link;  // 0x00
};

struct FloatPair
{
    unsigned char unk00[8];  // 0x00
    float first;  // 0x08
    float second;  // 0x0C
};

struct ChoiceNode
{
    unsigned char unk00[304];  // 0x00
    Entry* value;  // 0x130
    unsigned char unk138[40];  // 0x138
    unsigned char kind;  // 0x160
};

struct NodeChoices
{
    unsigned char unk00[40];  // 0x00
    ChoiceNode* primary;  // 0x28
    ChoiceNode* alternate;  // 0x30
};

struct NestedOwner
{
    unsigned char unk00[16];  // 0x00
    EntryOwner* owner;  // 0x10
};

struct FlagState
{
    unsigned char unk00[16];  // 0x00
    unsigned flags;  // 0x10
};

struct PendingFlags
{
    unsigned char unk00[454];  // 0x00
    unsigned char pending;  // 0x1C6
    unsigned char unk1C7[1];  // 0x1C7
    unsigned char active;  // 0x1C8
};

struct BoundedCounter
{
    unsigned char unk00[4];  // 0x00
    unsigned count;  // 0x04
    unsigned limit;  // 0x08
    unsigned misses;  // 0x0C
    unsigned char unk10[4];  // 0x10
    unsigned totalMisses;  // 0x14
};

struct SwitchState
{
    unsigned char unk00[8];  // 0x00
    bool enabled;  // 0x08
};

struct SwitchEvent
{
    unsigned char unk00[16];  // 0x00
    unsigned kind;  // 0x10
};

struct EntryStack
{
    unsigned char unk00[392];  // 0x00
    Entry** entries;  // 0x188
    long long count;  // 0x190
};

struct MarkedValue
{
    unsigned char unk00[244];  // 0x00
    unsigned flags;  // 0xF4
};

struct MarkSlot
{
    unsigned char unk00[8];  // 0x00
    MarkedValue* value;  // 0x08
};

struct MarkTable
{
    unsigned char unk00[88];  // 0x00
    MarkSlot** slots;  // 0x58
};

struct LinkedFlags
{
    unsigned char unk00[56];  // 0x00
    unsigned char flags;  // 0x38
};

struct FlagOwner
{
    unsigned char unk00[16];  // 0x00
    LinkedFlags* state;  // 0x10
};

struct ByteValue
{
    unsigned char unk00[50];  // 0x00
    unsigned char value;  // 0x32
};

struct ByteOwner
{
    unsigned char unk00[56];  // 0x00
    ByteValue* source;  // 0x38
};

struct ThreeValues
{
    unsigned first;  // 0x00
    unsigned second;  // 0x04
    unsigned third;  // 0x08
};

struct ValuesSource
{
    unsigned char unk00[24];  // 0x00
    ThreeValues values;  // 0x18
};

struct ValuesOwner
{
    unsigned char unk00[112];  // 0x00
    ValuesSource* source;  // 0x70
};

struct EntryPair
{
    Entry* first;  // 0x00
    Entry* second;  // 0x08
};

struct PairTable
{
    unsigned char unk00[48];  // 0x00
    EntryPair* pairs;  // 0x30
    unsigned char unk38[16];  // 0x38
    unsigned long long count;  // 0x48
};

struct SparseEntries
{
    unsigned char unk00[8];  // 0x00
    unsigned count;  // 0x08
    unsigned char unk0C[4];  // 0x0C
    Entry** entries;  // 0x10
};

struct KeyStates
{
    unsigned char unk00[1666];  // 0x00
    unsigned char numLock;  // 0x682
    unsigned char capsLock;  // 0x683
    unsigned char scrollLock;  // 0x684
};

struct BitCount
{
    unsigned char unk00[16];  // 0x00
    unsigned bits;  // 0x10
};

struct BitPair
{
    BitCount* first;  // 0x00
    BitCount* second;  // 0x08
};

struct AffineMatrix
{
    float rows[4][4];  // 0x00
};

struct AffinePlane
{
    float rows[2][3];  // 0x00
};

struct SmallText
{
    union
    {
        char local[16];  // 0x00
        char* heap;  // 0x00
    } storage;  // 0x00
    unsigned long long length;  // 0x10
    unsigned long long capacity;  // 0x18
};

struct TextOwner
{
    unsigned char unk00[88];  // 0x00
    SmallText text;  // 0x58
};

struct TextLink
{
    unsigned char unk00[184];  // 0x00
    TextOwner* owner;  // 0xB8
};
}

class ValueChecks
{
public:
    static bool IsNegative_316fa0(const ValueChecksData::SignedState* item);
    static unsigned IsClear_b3f870(const ValueChecksData::StatusRecord* item);
    static unsigned HasExtra_bb5690(const ValueChecksData::OptionalEntry* item);
    static ValueChecksData::Entry** GetEntrySlot_b498e0(ValueChecksData::EntryOwner* owner);
    static unsigned CountWithExtra_bb3260(const ValueChecksData::OptionalEntry* item);
    static void SetValue_c635c0(ValueChecksData::FloatTable* table, int index, float value);
    static ValueChecksData::RedirectNode* Resolve_73f650(ValueChecksData::RedirectNode* node);
    static unsigned char GetChoice_32b5d0(const ValueChecksData::ByteChoices* item, unsigned index);
    static ValueChecksData::Entry* GetEntry_11a16a0(const ValueChecksData::NullableOwner* owner);
    static void SetOddValue_75d520(ValueChecksData::OddValue* item, unsigned char index);
    static unsigned short GetCode_b621e0(const ValueChecksData::IndexedCode* item, unsigned index);
    static void CopyTriple_1117610(ValueChecksData::TripleOwner* owner, const ValueChecksData::ValueTriple* source);
    static ValueChecksData::Entry** SelectSlot_99a4d0(ValueChecksData::SlotChoice* item);
    static int MapIndex_acd8d0(const ValueChecksData::IndexMap* map, int index);
    static void SelectBit_b63460(ValueChecksData::SelectionMask* item, unsigned index);
    static unsigned CheckEntry_84d910(ValueChecksData::EntryCheck* check, const ValueChecksData::EntrySource* source);
    static ValueChecksData::Entry* FindLinkedEntry_1418010(const ValueChecksData::SlotRoot* root);
    static void AdjustPair_558d60(ValueChecksData::FloatPair* pair, float decrease, float increase);
    static ValueChecksData::Entry* SelectValue_b63a80(const ValueChecksData::NodeChoices* choices);
    static void ReadNestedEntry_1093370(const ValueChecksData::NestedOwner* item, ValueChecksData::Entry** result);
    static void SetFlag_1e64f0(ValueChecksData::FlagState* state, bool enabled);
    static void ApplyPending_e48b10(ValueChecksData::PendingFlags* state);
    static bool TryIncrement_447930(ValueChecksData::BoundedCounter* counter);
    static unsigned ApplyEvent_1abbf0(ValueChecksData::SwitchState* state, const ValueChecksData::SwitchEvent* event);
    static unsigned ComputeOffset_c2ab50(unsigned mode, unsigned index);
    static bool TestBit_53e9e0(const unsigned char* bits, unsigned index);
    static ValueChecksData::Entry* Peek_d27e60(const ValueChecksData::EntryStack* stack, int depth);
    static void SetMarkedValue_f5ec10(ValueChecksData::MarkTable* table, unsigned short index, ValueChecksData::MarkedValue* value);
    static void SetLinkedFlag_e07500(ValueChecksData::FlagOwner* owner, bool enabled);
    static void ReadFloat_157cbb0(const ValueChecksData::ByteOwner* owner, float* result);
    static bool ReadValues_5629c0(const ValueChecksData::ValuesOwner* owner, ValueChecksData::ThreeValues* result);
    static unsigned Classify_12b4ab0(unsigned value);
    static bool ReadPair_ec6600(const ValueChecksData::PairTable* table, ValueChecksData::Entry** first, ValueChecksData::Entry** second, unsigned index);
    static void SetBit_53e9b0(unsigned char* bits, unsigned index, bool enabled);
    static ValueChecksData::Entry* FirstPresent_2d45c0(const ValueChecksData::SparseEntries* table);
    static void SetLockState_ded6c0(ValueChecksData::KeyStates* states, unsigned key, unsigned char value);
    static unsigned DecodeClass_1027e00(unsigned value);
    static unsigned CountBytes_1498f90(const ValueChecksData::BitPair* pair);
    static ValueChecksData::AffineMatrix* ExpandPlane_d008a0(ValueChecksData::AffineMatrix* matrix, const ValueChecksData::AffinePlane* source);
    static const char* GetText_142cb0(const ValueChecksData::TextLink* link);
};
