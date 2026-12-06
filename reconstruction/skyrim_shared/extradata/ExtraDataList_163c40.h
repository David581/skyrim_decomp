// Source exposure: mixed (the pinned image listing; community declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// ExtraDataList, BSExtraData, ExtraInfoGeneralTopic: EXE_RTTI
// ExtraDataList::GetByType, ExtraDataType, next, unk10: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataList::TopicData163c40, TopicData, TopicData::Refresh5edcd0, TopicItemNode, TopicItemNode::Head, CountItems, recordKind, item, gap08, items, unk28, unk30, gap38, unk50, kind, context, topic, data, node, filled: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Extra data kinds; the enumerator names are not needed here.
enum class ExtraDataType : std::uint32_t
{
};

class BSExtraData
{
public:
    virtual ~BSExtraData();

    BSExtraData* next;
};

// One node of a singly linked list whose first node lives in its owner.
struct TopicItemNode
{
    TopicItemNode* Head() { return this; }

    // the number of nodes that hold an item
    std::uint32_t CountItems()
    {
        std::uint32_t filled = 0;
        TopicItemNode* node = Head();
        while (node) {
            if (node->item) {
                ++filled;
            }
            node = node->next;
        }
        return filled;
    }

    void*          item;
    TopicItemNode* next;
};

// The data behind a reference's general topic record; its role is not established.
class TopicData
{
public:
    void Refresh5edcd0(void* unk28Value, void* unk50Value, void* unk30Value, void* context);

    std::uint8_t  gap08[0x18];
    // 18
    TopicItemNode items;
    // 28
    void*         unk28;
    // 30
    void*         unk30;
    std::uint8_t  gap38[0x18];
    // 50
    void*         unk50;
};
static_assert(0x18 == offsetof(TopicData, items), "item list head");
static_assert(0x50 == offsetof(TopicData, unk50), "last argument word");

class ExtraInfoGeneralTopic : public BSExtraData
{
public:
    // the kind the list files this record under (its type getter returns it)
    static constexpr ExtraDataType recordKind = static_cast<ExtraDataType>(0x4C);

    // 10
    TopicData* unk10;
};

class ExtraDataList
{
public:
    // The general topic data; refreshed first when its list holds no items.
    TopicData* TopicData163c40(void* context);

    BSExtraData* GetByType(ExtraDataType kind) const;

    std::uint8_t unk00[0x20];
};
