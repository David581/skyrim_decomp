// Source exposure: mixed (binary-analysis of the pinned image listing, community headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x309420 TESWeather::ClearData
#include "TESWeather_309420.h"

void TESWeather::ClearData()
{
    TESForm::ClearData();

    for (BSSimpleList<WeatherSound*>::Node* node = &sounds.head; node && node->item; node = node->next)
    {
        delete node->item;
    }

    while (sounds.head.next)
    {
        BSSimpleList<WeatherSound*>::Node* next = sounds.head.next->next;
        sounds.head.next->next = nullptr;
        delete sounds.head.next;
        sounds.head.next = next;
    }
    sounds.head.item = nullptr;

    BSTArray<void*>& statics = skyStatics;
    if (statics.data)
    {
        statics.ClearArray_ce0ed0();
        statics.size = 0;
    }

    aurora.ClearModel();
    for (std::uint32_t i = 0; i < 32; ++i)
    {
        cloudTextures[i].ClearTexture();
    }
}
