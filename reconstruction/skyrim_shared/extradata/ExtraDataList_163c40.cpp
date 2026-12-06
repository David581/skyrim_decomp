// Source exposure: mixed (the pinned image listing; community declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x163c40 ExtraDataList::TopicData163c40
// Adapted bodies: none
#include "ExtraDataList_163c40.h"

TopicData* ExtraDataList::TopicData163c40(void* context)
{
    TopicData* data = nullptr;
    auto* topic = static_cast<ExtraInfoGeneralTopic*>(GetByType(ExtraInfoGeneralTopic::recordKind));
    if (topic) {
        data = topic->unk10;
        if (data && data->items.CountItems() == 0) {
            data->Refresh5edcd0(data->unk28, data->unk50, data->unk30, context);
        }
    }
    return data;
}
