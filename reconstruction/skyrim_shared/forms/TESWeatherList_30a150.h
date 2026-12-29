// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; sibling game code named by the origin check only, not opened).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESWeatherList: CRASHLOGGER_PDB(59818@2026.10.24); the class the CrashLogger names give the member at 0x30a580, which reads the same list
// BSSimpleList, BSSimpleList::item, BSSimpleList::next, WeatherType: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a node with its item and the next node, and the entry type of the weather lists in RE/T/TESRegionDataWeather.h
// TESWeatherList::Clear: GUESS(low)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00580000_od.cpp:438 resembles TESWeatherList::TESWeatherList (found by the origin check after drafting; not opened; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>

struct WeatherType;

template <class T>
class BSSimpleList
{
public:
    // Starts as an empty list.
    BSSimpleList() : item(), next(nullptr) {}
    ~BSSimpleList();  // callee at 0x30a880, declared only

    T             item;  // 00
    BSSimpleList* next;  // 08
};
static_assert(sizeof(BSSimpleList<WeatherType*>) == 0x10, "BSSimpleList size");
static_assert(offsetof(BSSimpleList<WeatherType*>, next) == 0x8, "BSSimpleList::next offset");

// The weathers of a region or climate, each with its chance.
class TESWeatherList : public BSSimpleList<WeatherType*>
{
public:
    TESWeatherList();  // compared: 0x30a150

    // Frees every entry and all nodes after the first; callee at 0x30a310, declared only.
    void Clear();
};
