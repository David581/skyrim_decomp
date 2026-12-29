// Source exposure: mixed (the pinned image listing; the Fallout 4 sibling decompilation; CommonLibSSE-NG names; CrashLogger PDB names; sibling bodies named by the origin check only, not opened).
// Code origin: adapted from the Fallout 4 decompilation, with this game's layout and callees read from the pinned image listing
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e10000_0_o2.cpp:723
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor::AddSpell, CastPermanentMagicFunctor, eSourceFormType, eTargetFormType, addedSpells: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Actor::VisitSpells, BGSStoryEventManager::GetSingleton, BGSStoryEventManager::AddEvent_Impl, MagicItem::IsPermanent, SpellsLearned::GetEventSource, SendEvent, Function5d1470: CRASHLOGGER_PDB(59818@2026.10.24)
// HasSpellVisitor, BSTSmallArrayHeapAllocator, BSTArrayAllocatorFunctor: EXE_RTTI
// Actor::Function6d7710, SpellVisitor, HasSpellVisitor::spell, HasSpellVisitor::found: GUESS(low); as the merged unit at 0x6d7710 names them
// IAllocatorFunctor, Allocate, Reallocate, Deallocate, Actor, MagicCaster, MagicTarget, MagicItem, SpellItem, CombatController, GetMagicCaster, GetSpellType, combatController, BGSStoryEventManager, BSTArrayBase, capacity, local, heap, size: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AddUninitialized: GUESS(low); as the merged unit at 0x3aa130 names it
// Function5cfde0, Function561c00, StoryEvent530810, StoryEvent530880, g_storyEvent20b3a8c, g_storyEvent20b3a94, isNew, unk12_0, unk12_1, kInstant, kDisease, kVoicePower, kAddiction, GetData, Add, allocator, Event, actor, spell, unk00 to unk168, caster: GUESS(low)
// BSTEventSource: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view, only what this function reads
// Adapted bodies: BSTSmallArrayHeapAllocator::GetData (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140df0000_e_f4.cpp:504, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140df0000_e_f4.cpp:504 (BSTSmallArrayHeapAllocator::GetData)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140be0000_0_o2.cpp:145 resembles BSTSmallArrayHeapAllocator::GetData (not opened while drafting; nothing was adapted from it; CC0-1.0)
// MagicTarget::postUpdateDispelList, MagicTarget::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

class Actor;
class SpellItem;

class SpellVisitor
{
public:
    virtual ~SpellVisitor() {}
    virtual bool Visit(SpellItem* a_candidate);
};

class HasSpellVisitor : public SpellVisitor
{
public:
    explicit HasSpellVisitor(SpellItem* a_spell) : spell(a_spell), found(false) {}
    bool Visit(SpellItem* a_candidate) override;

    SpellItem* spell;  // 08
    bool found;        // 10
};

class MagicItem
{
public:
    static constexpr std::uint32_t kSpell = 0;
    static constexpr std::uint32_t kDisease = 1;
    static constexpr std::uint32_t kAddiction = 9;
    static constexpr std::uint32_t kVoicePower = 11;

    virtual void Unk_00();  // 00

    virtual void Unk_01();  // 01

    virtual void Unk_02();  // 02

    virtual void Unk_03();  // 03

    virtual void Unk_04();  // 04

    virtual void Unk_05();  // 05

    virtual void Unk_06();  // 06

    virtual void Unk_07();  // 07

    virtual void Unk_08();  // 08

    virtual void Unk_09();  // 09

    virtual void Unk_0A();  // 0A

    virtual void Unk_0B();  // 0B

    virtual void Unk_0C();  // 0C

    virtual void Unk_0D();  // 0D

    virtual void Unk_0E();  // 0E

    virtual void Unk_0F();  // 0F

    virtual void Unk_10();  // 10

    virtual void Unk_11();  // 11

    virtual void Unk_12();  // 12

    virtual void Unk_13();  // 13

    virtual void Unk_14();  // 14

    virtual void Unk_15();  // 15

    virtual void Unk_16();  // 16

    virtual void Unk_17();  // 17

    virtual void Unk_18();  // 18

    virtual void Unk_19();  // 19

    virtual void Unk_1A();  // 1A

    virtual void Unk_1B();  // 1B

    virtual void Unk_1C();  // 1C

    virtual void Unk_1D();  // 1D

    virtual void Unk_1E();  // 1E

    virtual void Unk_1F();  // 1F

    virtual void Unk_20();  // 20

    virtual void Unk_21();  // 21

    virtual void Unk_22();  // 22

    virtual void Unk_23();  // 23

    virtual void Unk_24();  // 24

    virtual void Unk_25();  // 25

    virtual void Unk_26();  // 26

    virtual void Unk_27();  // 27

    virtual void Unk_28();  // 28

    virtual void Unk_29();  // 29

    virtual void Unk_2A();  // 2A

    virtual void Unk_2B();  // 2B

    virtual void Unk_2C();  // 2C

    virtual void Unk_2D();  // 2D

    virtual void Unk_2E();  // 2E

    virtual void Unk_2F();  // 2F

    virtual void Unk_30();  // 30

    virtual void Unk_31();  // 31

    virtual void Unk_32();  // 32

    virtual void Unk_33();  // 33

    virtual void Unk_34();  // 34

    virtual void Unk_35();  // 35

    virtual void Unk_36();  // 36

    virtual void Unk_37();  // 37

    virtual void Unk_38();  // 38

    virtual void Unk_39();  // 39

    virtual void Unk_3A();  // 3A

    virtual void Unk_3B();  // 3B

    virtual void Unk_3C();  // 3C

    virtual void Unk_3D();  // 3D

    virtual void Unk_3E();  // 3E

    virtual void Unk_3F();  // 3F

    virtual void Unk_40();  // 40

    virtual void Unk_41();  // 41

    virtual void Unk_42();  // 42

    virtual void Unk_43();  // 43

    virtual void Unk_44();  // 44

    virtual void Unk_45();  // 45

    virtual void Unk_46();  // 46

    virtual void Unk_47();  // 47

    virtual void Unk_48();  // 48

    virtual void Unk_49();  // 49

    virtual void Unk_4A();  // 4A

    virtual void Unk_4B();  // 4B

    virtual void Unk_4C();  // 4C

    virtual void Unk_4D();  // 4D

    virtual void Unk_4E();  // 4E

    virtual void Unk_4F();  // 4F

    virtual void Unk_50();  // 50

    virtual void Unk_51();  // 51

    virtual void Unk_52();  // 52

    virtual std::uint32_t GetSpellType() const;  // 53

    bool IsPermanent() const;  // compared callee: 0x150310
};

class SpellItem : public MagicItem
{
};

class MagicTarget
{
public:
    bool Function5d1470(MagicItem* a_item);  // compared callee: 0x5d1470; guess: the item already works on the target

    std::uint64_t unk00;         // 00
    void* postUpdateDispelList;  // 08
    std::uint8_t flags;          // 10
};
static_assert(sizeof(MagicTarget) == 0x18, "MagicTarget size");

class MagicCaster;

// Casts the effects of a permanent spell on the actor that has it.
struct CastPermanentMagicFunctor
{
    std::uint32_t Function5cfde0(MagicItem* a_item);  // callee at 0x5cfde0, declared only

    MagicCaster* caster;           // 00
    Actor* actor;                  // 08
    std::uint8_t eSourceFormType;  // 10
    std::uint8_t eTargetFormType;  // 11
    std::uint8_t unk12_0 : 1;      // 12:0
    std::uint8_t unk12_1 : 1;      // 12:1
    std::uint8_t isNew : 1;        // 12:2; guess: an effect was started
};
static_assert(offsetof(CastPermanentMagicFunctor, eTargetFormType) == 0x11, "CastPermanentMagicFunctor::eTargetFormType offset");

class CombatController
{
public:
    void Function561c00(bool a_arg);  // compared callee: 0x561c00
};

struct StoryEvent530810
{
    StoryEvent530810(Actor* a_actor, SpellItem* a_spell);  // compared callee: 0x530810

    std::uint32_t actor;  // 00; the actor's handle
    SpellItem* spell;     // 08
};
static_assert(sizeof(StoryEvent530810) == 0x10, "StoryEvent530810 size");

struct StoryEvent530880
{
    StoryEvent530880(Actor* a_actor, SpellItem* a_spell);  // compared callee: 0x530880

    std::uint32_t actor;  // 00; the actor's handle
    SpellItem* spell;     // 08
};
static_assert(sizeof(StoryEvent530880) == 0x10, "StoryEvent530880 size");
extern std::uint32_t g_storyEvent20b3a8c;  // 0x20b3a8c
extern std::uint32_t g_storyEvent20b3a94;  // 0x20b3a94

class BGSStoryEventManager
{
public:
    static BGSStoryEventManager* GetSingleton();                             // compared callee: 0x36dc90
    std::uint32_t AddEvent_Impl(std::uint32_t a_index, const void* a_event);  // compared callee: 0x5339b0
};

template <class Event>
class BSTEventSource
{
public:
    void SendEvent(const Event* a_event);  // compared callee: 0x6db0e0
};

namespace SpellsLearned
{
    struct Event
    {
    };
    BSTEventSource<Event>* GetEventSource();  // compared callee: 0x6db6d0
}

class BSTArrayBase
{
public:
    // How the growth step reaches the storage of the array it works for.
    class IAllocatorFunctor
    {
    public:
        virtual bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const = 0;
        virtual bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize) const = 0;
        virtual void Deallocate() const = 0;
        virtual ~IAllocatorFunctor() {}
    };

    std::uint32_t AddUninitialized(const IAllocatorFunctor& a_allocator, std::uint32_t a_allocSize, std::uint32_t a_itemSize);  // compared callee: 0xce0a20

    std::uint32_t size;  // 0
};

// The storage of a small array: inline elements, or a heap block once they no longer fit.
template <std::size_t InlineBytes>
class BSTSmallArrayHeapAllocator
{
public:
    void* GetData() { return local ? static_cast<void*>(data) : heap; }

    std::uint32_t capacity : 31;  // 00
    std::uint32_t local : 1;      // 00
    std::uint32_t unk04;          // 04
    union
    {
        void* heap;
        std::uint8_t data[InlineBytes];
    };  // 08
};

template <class A>
struct BSTArrayAllocatorFunctor : public BSTArrayBase::IAllocatorFunctor
{
    explicit BSTArrayAllocatorFunctor(A* a_allocator) : allocator(a_allocator) {}
    ~BSTArrayAllocatorFunctor() override {}

    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const override;
    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize) const override;
    void Deallocate() const override;

    A* allocator;  // 08
};

template <class T, std::size_t Count>
class BSTSmallArray : public BSTSmallArrayHeapAllocator<sizeof(T) * Count>, public BSTArrayBase
{
public:
    using Allocator = BSTSmallArrayHeapAllocator<sizeof(T) * Count>;

    // Appends an element when there is room for it.
    void Add(T a_value)
    {
        const std::uint32_t index = AddUninitialized(BSTArrayAllocatorFunctor<Allocator>(this), this->capacity, sizeof(T));
        if (index != 0xFFFFFFFF) {
            static_cast<T*>(this->GetData())[index] = a_value;
        }
    }
};

class Actor
{
public:
    static constexpr std::uint32_t kInstant = 3;

    virtual void Unk_00();  // 00

    virtual void Unk_01();  // 01

    virtual void Unk_02();  // 02

    virtual void Unk_03();  // 03

    virtual void Unk_04();  // 04

    virtual void Unk_05();  // 05

    virtual void Unk_06();  // 06

    virtual void Unk_07();  // 07

    virtual void Unk_08();  // 08

    virtual void Unk_09();  // 09

    virtual void Unk_0A();  // 0A

    virtual void Unk_0B();  // 0B

    virtual void Unk_0C();  // 0C

    virtual void Unk_0D();  // 0D

    virtual void Unk_0E();  // 0E

    virtual void Unk_0F();  // 0F

    virtual void Unk_10();  // 10

    virtual void Unk_11();  // 11

    virtual void Unk_12();  // 12

    virtual void Unk_13();  // 13

    virtual void Unk_14();  // 14

    virtual void Unk_15();  // 15

    virtual void Unk_16();  // 16

    virtual void Unk_17();  // 17

    virtual void Unk_18();  // 18

    virtual void Unk_19();  // 19

    virtual void Unk_1A();  // 1A

    virtual void Unk_1B();  // 1B

    virtual void Unk_1C();  // 1C

    virtual void Unk_1D();  // 1D

    virtual void Unk_1E();  // 1E

    virtual void Unk_1F();  // 1F

    virtual void Unk_20();  // 20

    virtual void Unk_21();  // 21

    virtual void Unk_22();  // 22

    virtual void Unk_23();  // 23

    virtual void Unk_24();  // 24

    virtual void Unk_25();  // 25

    virtual void Unk_26();  // 26

    virtual void Unk_27();  // 27

    virtual void Unk_28();  // 28

    virtual void Unk_29();  // 29

    virtual void Unk_2A();  // 2A

    virtual void Unk_2B();  // 2B

    virtual void Unk_2C();  // 2C

    virtual void Unk_2D();  // 2D

    virtual void Unk_2E();  // 2E

    virtual void Unk_2F();  // 2F

    virtual void Unk_30();  // 30

    virtual void Unk_31();  // 31

    virtual void Unk_32();  // 32

    virtual void Unk_33();  // 33

    virtual void Unk_34();  // 34

    virtual void Unk_35();  // 35

    virtual void Unk_36();  // 36

    virtual void Unk_37();  // 37

    virtual void Unk_38();  // 38

    virtual void Unk_39();  // 39

    virtual void Unk_3A();  // 3A

    virtual void Unk_3B();  // 3B

    virtual void Unk_3C();  // 3C

    virtual void Unk_3D();  // 3D

    virtual void Unk_3E();  // 3E

    virtual void Unk_3F();  // 3F

    virtual void Unk_40();  // 40

    virtual void Unk_41();  // 41

    virtual void Unk_42();  // 42

    virtual void Unk_43();  // 43

    virtual void Unk_44();  // 44

    virtual void Unk_45();  // 45

    virtual void Unk_46();  // 46

    virtual void Unk_47();  // 47

    virtual void Unk_48();  // 48

    virtual void Unk_49();  // 49

    virtual void Unk_4A();  // 4A

    virtual void Unk_4B();  // 4B

    virtual void Unk_4C();  // 4C

    virtual void Unk_4D();  // 4D

    virtual void Unk_4E();  // 4E

    virtual void Unk_4F();  // 4F

    virtual void Unk_50();  // 50

    virtual void Unk_51();  // 51

    virtual void Unk_52();  // 52

    virtual void Unk_53();  // 53

    virtual void Unk_54();  // 54

    virtual void Unk_55();  // 55

    virtual void Unk_56();  // 56

    virtual void Unk_57();  // 57

    virtual void Unk_58();  // 58

    virtual void Unk_59();  // 59

    virtual void Unk_5A();  // 5A

    virtual void Unk_5B();  // 5B

    virtual MagicCaster* GetMagicCaster(std::uint32_t a_source);  // 5C

    void VisitSpells(SpellVisitor& a_visitor);  // compared callee: 0x6d7560

    // Reports whether visiting the actor's spells finds a_spell; the body is that of the matched 0x6d7710.
    bool Function6d7710(SpellItem* a_spell)
    {
        HasSpellVisitor visitor(a_spell);
        VisitSpells(visitor);
        return visitor.found;
    }

    bool AddSpell(SpellItem* a_spell);          // compared: 0x6d3d60

    std::uint8_t unk008[0x98];                 // 008
    MagicTarget magicTarget;                   // 0A0
    std::uint8_t unk0B8[0xA8];                 // 0B8
    CombatController* combatController;        // 160
    std::uint8_t unk168[0x28];                 // 168
    BSTSmallArray<SpellItem*, 1> addedSpells;  // 190
};
static_assert(offsetof(Actor, magicTarget) == 0xA0, "Actor::magicTarget offset");
static_assert(offsetof(Actor, combatController) == 0x160, "Actor::combatController offset");
static_assert(offsetof(Actor, addedSpells) == 0x190, "Actor::addedSpells offset");
extern Actor* g_playerActor;  // 0x31df300
