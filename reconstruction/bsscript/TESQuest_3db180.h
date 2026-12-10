// Source exposure: mixed (community declarations; the pinned image listing and its RTTI).
// Code origin: original reconstruction from the pinned image listing; member names and offsets from CommonLibSSE-NG declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESQuest, BGSQuestInstanceText, BSTArrayBase, BSTArrayBase::IAllocatorFunctor, BSTArrayAllocatorFunctor, BSTArrayHeapAllocator: EXE_RTTI
// TESQuest::instanceData, TESQuest::currentInstanceID, TESQuest::ChangeFlag, TESQuest::kQuestInstanceData, TESForm::AddChange, BSTArray, IAllocatorFunctor::Allocate, IAllocatorFunctor::Reallocate, IAllocatorFunctor::Deallocate, ~IAllocatorFunctor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESQuest::AddInstance3db180, TESQuest::Function399350, BSTArray::Append, BSTArrayBase::AddSlot, BSTArrayBase::count, BSTArrayBase::unk04, BSTArrayHeapAllocator::block, BSTArrayHeapAllocator::room, BSTArrayHeapAllocator::unk0C, BSTArrayAllocatorFunctor::owner, TESForm::Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, TESForm::unk1B, ::unk1C, BGSStoryManagerTreeForm::unk24, TESQuest::unk28, unk54: GUESS(low)
// BGSStoryManagerTreeForm: EXE_RTTI
// TESForm::sourceFiles, ::formFlags, ::formID, ::inGameFormFlags, ::formType, BGSStoryManagerTreeForm::lastVisitorID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); sourceFiles is a plain pointer here where NG declares a TESFileContainer holding one pointer
#pragma once

#include <cstddef>
#include <cstdint>

class BGSQuestInstanceText;

class BSTArrayHeapAllocator
{
public:
    void* block;
    std::uint32_t room;
    std::uint32_t unk0C;
};

class BSTArrayBase
{
public:
    class IAllocatorFunctor
    {
    public:
        virtual bool Allocate(std::uint32_t count, std::uint32_t elementBytes) const = 0;
        virtual bool Reallocate(std::uint32_t minimum, std::uint32_t frontCopy, std::uint32_t shift,
            std::uint32_t backCopy, std::uint32_t elementBytes) const = 0;
        virtual void Deallocate() const = 0;
        virtual ~IAllocatorFunctor() {}
    };

    // Reserves one slot and returns its index, or all ones when the array cannot grow.
    std::uint32_t AddSlot(const IAllocatorFunctor& grower, std::uint32_t capacity, std::uint32_t elementBytes);

    std::uint32_t count;
    std::uint32_t unk04;
};

template <class Allocator>
struct BSTArrayAllocatorFunctor : BSTArrayBase::IAllocatorFunctor
{
    explicit BSTArrayAllocatorFunctor(Allocator* target) :
        owner(target)
    {
    }

    bool Allocate(std::uint32_t count, std::uint32_t elementBytes) const override;
    bool Reallocate(std::uint32_t minimum, std::uint32_t frontCopy, std::uint32_t shift, std::uint32_t backCopy,
        std::uint32_t elementBytes) const override;
    void Deallocate() const override;

    Allocator* owner;
};

template <class T, class Allocator = BSTArrayHeapAllocator>
class BSTArray : public Allocator, public BSTArrayBase
{
public:
    std::uint32_t Append(const T& item)
    {
        const std::uint32_t index = AddSlot(BSTArrayAllocatorFunctor<Allocator>(this), this->room, sizeof(T));
        if (index != 0xFFFFFFFFu) {
            static_cast<T*>(this->block)[index] = item;
        }
        return index;
    }
};

class TESForm
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    // 0A
    virtual bool AddChange(std::uint32_t changeFlags);

    // 08
    void* sourceFiles;
    // 10
    std::uint32_t formFlags;
    // 14
    std::uint32_t formID;
    // 18
    std::uint16_t inGameFormFlags;
    // 1A
    std::uint8_t formType;
    std::uint8_t unk1B;
    // 1C
    std::uint32_t unk1C;
};

class BGSStoryManagerTreeForm : public TESForm
{
public:
    // 20
    std::uint32_t lastVisitorID;
    std::uint32_t unk24;
};

class TESQuest : public BGSStoryManagerTreeForm
{
public:
    enum ChangeFlag : std::uint32_t
    {
        kQuestInstanceData = 1 << 27
    };

    // Makes the instance text for the next instance id and records it in the instance list.
    void AddInstance3db180();

    // Builds the instance text for the given id; null when none is made (out of line).
    BGSQuestInstanceText* Function399350(std::uint32_t instanceID);

    // 28
    std::uint8_t unk28[0x10];
    // 38
    BSTArray<BGSQuestInstanceText*> instanceData;
    // 50
    std::uint32_t currentInstanceID;
    std::uint32_t unk54;
};

static_assert(offsetof(TESQuest, instanceData) == 0x38, "instance list at 0x38");
static_assert(offsetof(TESQuest, currentInstanceID) == 0x50, "instance id at 0x50");
