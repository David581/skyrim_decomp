// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3ed060 TESTopicInfo::ResponseData::Unlink
// CI hash: 0x3ed060 ?Unlink@ResponseData@TESTopicInfo@@SAPEAU12@PEAU12@0@Z
// Adapted bodies: none
#include "TESTopicInfo_3ed060.h"

// Takes a response out of a list and returns the head of what is left.
TESTopicInfo::ResponseData* TESTopicInfo::ResponseData::Unlink(ResponseData* a_head, ResponseData* a_node)
{
    ResponseData* head = a_head;
    if (a_node == a_head) {
        head = a_node->next;
        a_node->next = nullptr;
    } else {
        for (ResponseData* node = a_head; node; node = node->next) {
            if (node->next == a_node) {
                node->next = a_node->next;
                a_node->next = nullptr;
                break;
            }
        }
    }
    return head;
}
